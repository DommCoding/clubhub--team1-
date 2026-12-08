# V-Model Trace · Club Hub

## 1. Requirement

**Requirement ID: REQ-12**

A student can cancel a registration until 24 hours before the start of the event.

### Business Rules
- Cancellation is allowed when at least 24 hours remain before the event.
- Cancellation is rejected when less than 24 hours remain.
- If cancellation is rejected, the registration status remains unchanged.
- If cancellation is allowed, the registration status becomes "Cancelled" and one seat becomes available.

## 2. V-Model Traceability Table

| Level | Left side (defines) | Right side (tests) |
|---|---|---|
| Requirement | **REQ-12:** A student can cancel a registration until 24 hours before the event. | **AT-12:** Verify that students can cancel exactly 24 hours before an event but cannot cancel one second later. |
| System specification | **SYS-12:** The system checks the current time against the event start time. Cancellation is allowed if at least 24 hours remain; otherwise, it is rejected. | **ST-12:** Event starts at 2026-11-07 14:00. At 2026-11-06 14:00, cancellation succeeds. At 2026-11-06 14:00:01, cancellation is rejected. |
| Architecture design | **ARCH-12:** RegistrationService calls CancellationPolicy to check the deadline before updating registration status and releasing a seat. | **IT-12:** Verify the interaction between RegistrationService and CancellationPolicy. Successful cancellation changes the status to Cancelled and releases one seat. Rejected cancellation leaves the status unchanged and does not release a seat. |
| Module design | **MOD-12:** `canCancel(now, start)` in `include/clubhub/CancellationPolicy.hpp` compares the remaining time with 24 hours. | **UT-12:** Test `canCancel()`. Exactly 24 hours before → true. One second too late → false. One week before → true. After the event starts → false. |

## 3. Acceptance Tests (Gherkin)

Feature: Cancel a registration (REQ-12, acceptance test AT-12)

Background:
  Given the event "Robotics Workshop" starts on 2026-11-07 at 14:00
  And student "S001" is registered for "Robotics Workshop"

Scenario: Cancellation exactly 24 hours before the start is allowed
  Given the current time is 2026-11-06 14:00
  When student "S001" cancels the registration
  Then the registration status is "Cancelled"
  And one seat becomes free

Scenario: Cancellation less than 24 hours before the start is rejected
  Given the current time is 2026-11-06 14:00:01
  When student "S001" cancels the registration
  Then the cancellation is rejected with the message "Cancellation is not allowed within 24 hours of the event."
  And the registration status remains "Registered"
  And no seat becomes free

## 4. Boundary Value Analysis

| Test ID | Current time | Time remaining | Expected result |
|---|---|---|---|
| BVA-01 | 2026-10-31 14:00 | 7 days | Allowed |
| BVA-02 | 2026-11-06 13:59:59 | 24 hours and 1 second | Allowed |
| BVA-03 | 2026-11-06 14:00 | Exactly 24 hours | Allowed |
| BVA-04 | 2026-11-06 14:00:01 | 23 hours, 59 minutes, 59 seconds | Rejected |
| BVA-05 | 2026-11-07 14:01 | Event already started | Rejected |

## 5. Traceability Summary

REQ-12 is connected to all four development and testing levels. The requirement defines the cancellation rule, the system specification explains how the rule is checked, the architecture design describes how the components interact, and the module design implements the time comparison.

Each development level has a corresponding testing level to verify that the implementation meets the requirement. The acceptance tests allow the client to verify the cancellation rule during the sprint review, especially at the 24-hour boundary.