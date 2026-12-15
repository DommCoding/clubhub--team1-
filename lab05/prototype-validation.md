# Prototype Validation – ITC Club Hub

**Version:** 0.1  
**Date:** 2026-12-15  
**Team:** clubhub--team1-  
**SRS Baseline:** Version 1.0  
**Prototype Location:** `lab05/prototype/index.html`

---

## 1. Purpose

The purpose of this prototype validation is to evaluate whether students can understand and use the ITC Club Hub system to register for events, join waiting lists, and cancel registrations.

The team will conduct usability testing with two students who are not members of the development team.

The feedback collected during these sessions will help identify usability problems and determine whether any system requirements need to be changed.

## 2. Prototype Screens

The prototype contains the following screens:

| No. | Screen | Description |
|---|---|---|
| 1 | Event List | Displays available events and their status. |
| 2 | Event Detail | Shows detailed information about an event. |
| 3 | Registration Confirmation | Confirms that registration was successful. |
| 4 | My Registrations | Displays registered events and cancellation options. |
| 5 | Full Event | Shows that an event is full and offers a waiting-list option. |
| 6 | Waiting List Confirmation | Confirms that the user joined the waiting list. |
| 7 | Cancellation Confirmation | Confirms that the registration was cancelled. |

## 3. Test Participants

Two students outside the development team will participate in the usability testing.

| User ID | Participant | Development Team Member? | Test Date |
|---|---|---|---|
| U1 | [Participant 1] | No | [Date] |
| U2 | [Participant 2] | No | [Date] |

Participants' private information will not be included in this report.

## 4. Think-Aloud Instructions

Before testing, the observer will explain:

"Please use this prototype as if you were using the real ITC Club Hub system. While completing each task, say what you are thinking, what you expect to happen, and anything that confuses you.

There are no right or wrong answers. We are testing the prototype, not you."

### Observer Responsibilities

The observer must:

- Record the participant's exact words.
- Record any hesitation or confusion.
- Measure the time taken for each task.
- Record errors or unexpected actions.
- Record whether each task was completed.
- Avoid helping the participant unless necessary.

## 5. User Testing Tasks

### Task 1 – Register for an Event

**Instruction to participant:**

"You want to attend the Arduino 101 event. Find this event, check its details, and register for it."

**Expected Result:**

The participant finds Arduino 101, views its details, selects Register, and reaches the Registration Confirmation screen.

### Task 2 – Try to Register for a Full Event

**Instruction to participant:**

"You want to attend the Hackathon Kickoff event. Try to register for this event."

**Expected Result:**

The participant recognizes that the event is full, finds the Join Waiting List option, selects it, and reaches the Waiting List Confirmation screen.

### Task 3 – Cancel a Registration

**Instruction to participant:**

"You have already registered for Arduino 101, but you can no longer attend. Find your registration and cancel it."

**Expected Result:**

The participant finds My Registrations, selects Cancel Registration, understands the cancellation action, and reaches the Cancellation Confirmation screen.

## 6. Observer Records

Complete these tables during the actual testing sessions.

### 6.1 Participant U1

| Task | Time Taken | Hesitation / Problems | Exact Words | Completed? |
|---|---|---|---|---|
| Register for an event | [ ] seconds | [Record observation] | "[Actual words]" | [Yes/No] |
| Try a full event | [ ] seconds | [Record observation] | "[Actual words]" | [Yes/No] |
| Cancel registration | [ ] seconds | [Record observation] | "[Actual words]" | [Yes/No] |

### 6.2 Participant U2

| Task | Time Taken | Hesitation / Problems | Exact Words | Completed? |
|---|---|---|---|---|
| Register for an event | [ ] seconds | [Record observation] | "[Actual words]" | [Yes/No] |
| Try a full event | [ ] seconds | [Record observation] | "[Actual words]" | [Yes/No] |
| Cancel registration | [ ] seconds | [Record observation] | "[Actual words]" | [Yes/No] |

## 7. Findings

After testing, the team will analyze the observations and identify usability problems.

| Finding | User | Severity | Affected Requirement / Story | Action |
|---|---|---|---|---|
| F1 | [U1/U2/Both] | [Critical/Major/Minor] | [Actual FR/US ID] | [Proposed improvement] |
| F2 | [U1/U2/Both] | [Critical/Major/Minor] | [Actual FR/US ID] | [Proposed improvement] |
| F3 | [U1/U2/Both] | [Critical/Major/Minor] | [Actual FR/US ID] | [Proposed improvement] |

### Severity Definitions

- **Critical:** The user cannot complete an important task.
- **Major:** The user experiences significant confusion or difficulty.
- **Minor:** The user experiences a small difficulty but can still complete the task.

At least one finding must lead to a proposed requirement change, based on actual test evidence.

### 7.1 Design Improvements

Design improvements are changes to the interface that do not require changing system requirements.

| Finding | Interface Problem | Suggested Improvement |
|---|---|---|
| [F-ID] | [Actual interface problem] | [Suggested design improvement] |
| [F-ID] | [Actual interface problem] | [Suggested design improvement] |

Examples of design improvements include making a button easier to notice, improving text readability, or making navigation clearer. Record only improvements supported by actual testing observations.

## 8. Change Requests

When a finding requires a system requirement change, the team must create a Change Request file.

**Example file location:**

`lab05/change-requests/CR-001.md`

Each Change Request must include:

1. Finding and reason for the proposed change.
2. Evidence from user testing.
3. Affected Requirement ID and User Story ID from `traceability.csv`.
4. Description of the proposed requirement change.
5. Impact on Story Points.
6. Impact on verification tests.
7. Impact on the SRS version.
8. Product Owner decision.
9. Client decision.

The Product Owner and Client must review the Change Request before the team implements the change.

Design-only improvements that do not change system requirements can be recorded in Section 7.1 instead.

## 9. Applying Approved Changes

If a Change Request is approved by the Product Owner and Client, the team must:

1. Update `lab05/srs.md` to Version 1.1.
2. Update the affected stories and Story Points in `lab05/backlog.csv`.
3. Update the affected requirement rows in `lab05/traceability.csv`.
4. Add a change-log entry in `lab05/README.md`.
5. Create the Git tag `srs-v1.1`.

Only approved changes should be implemented. If no requirement change is approved, the team must not create a new SRS baseline just to claim that Version 1.1 exists.

## 10. Validation Summary

**Number of Participants:** 2 students outside the development team.

**Number of Tasks:** 3.

**Tested Prototype:** `lab05/prototype/index.html`.

**Testing Status:** [Not Started / In Progress / Completed]

**Main Problems Identified:**

[Complete after actual testing.]

**Requirements That Need Changes:**

[Complete after analyzing the test results.]

**Change Requests Created:**

[Complete after actual testing.]

**Product Owner Decision:** [Pending / Approved / Rejected / Not Applicable]

**Client Decision:** [Pending / Approved / Rejected / Not Applicable]

### Conclusion

This prototype validation will help the development team understand how students interact with the ITC Club Hub event registration process.

Feedback from two external student participants will be used to identify usability problems, improve the design, and determine whether the requirements in SRS Version 1.0 need to be changed.

Approved changes will be reflected consistently in SRS Version 1.1, the backlog, the traceability matrix, and the project change log.

---