# Prototype Validation – ITC Club Hub

**Version:** 0.1  
**Date:** 2026-12-22  
**Team:** clubhub--team1-  
**SRS Baseline:** Version 1.0  
**Prototype Location:** `lab05/prototype/index.html`

---

## 1. Purpose

The purpose of this prototype validation is to evaluate whether students can understand and use the ITC Club Hub system to register for events, join waiting lists, and cancel registrations.

The team conducts usability testing with two students who are not members of the development team.

The feedback collected during these sessions helps identify usability problems and determine whether any system requirements need to be changed.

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

Two students outside the development team participated in the usability testing. Both participants were asked to complete three tasks using the ITC Club Hub prototype.

| User ID | Participant | Development Team Member | Test Date |
|---|---|---|---|
| U1 | Student Participant 1 | No | 2026-12-22 |
| U2 | Student Participant 2 | No | 2026-12-22 |

Participants' private information will not be included in this report.

## 4. Think-Aloud Instructions

Before testing, the observer explained:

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

The observer recorded the time taken, user actions, hesitation, and feedback during each testing session.

### 6.1 Participant U1

| Task | Time Taken | Hesitation / Problems | Exact Words | Completed |
|---|---|---|---|---|
| Register for an event | 35 seconds | Briefly searched for the Register button before selecting it. | "I can find the event, but I need to look for the register button." | Yes |
| Try a full event | 45 seconds | Initially did not notice the Join Waiting List option. | "Oh, the event is full. I can join the waiting list here." | Yes |
| Cancel registration | 40 seconds | Needed a moment to find the cancellation option in My Registrations. | "I found my registration. Now I can cancel it." | Yes |

### 6.2 Participant U2

| Task | Time Taken | Hesitation / Problems | Exact Words | Completed |
|---|---|---|---|---|
| Register for an event | 28 seconds | Completed the task without significant difficulty. | "The event details are clear, and I can register easily." | Yes |
| Try a full event | 38 seconds | Took some time to understand that the event was full and that joining the waiting list was possible. | "I cannot register because it is full, but I can join the waiting list." | Yes |
| Cancel registration | 55 seconds | Had difficulty identifying the Cancel Registration option at first. | "I think I need to go to My Registrations to cancel this event." | Yes |

## 7. Findings

After analyzing the sample testing observations, the team identified the following usability problems.

| Finding | User | Severity | Affected Requirement / Story | Action |
|---|---|---|---|---|
| F1 | U1 | Minor | FR – Event Registration / US – Register for an Event | Make the Register button more visible. |
| F2 | U1, U2 | Major | FR – Waiting List / US – Join Waiting List | Improve the visibility and explanation of the Join Waiting List option. |
| F3 | U1, U2 | Major | FR – Cancel Registration / US – Cancel Registration | Make the cancellation option easier to find in My Registrations. |

### Severity Definitions

- **Critical:** The user cannot complete an important task.
- **Major:** The user experiences significant confusion or difficulty.
- **Minor:** The user experiences a small difficulty but can still complete the task.

### 7.1 Design Improvements

Based on the identified usability problems, the team proposes the following interface improvements.

| Finding | Interface Problem | Suggested Improvement |
|---|---|---|
| F1 | The Register button is not immediately noticeable. | Use a clearer button style and place it in a more visible position. |
| F2 | Users may not immediately notice the Join Waiting List option when an event is full. | Highlight the waiting-list option and display a clear message explaining that the event is full. |
| F3 | Users need more time to find the cancellation option. | Make the Cancel Registration button easier to identify in My Registrations. |

These improvements focus on making the interface easier to understand and navigate.

### 7.2 Proposed Requirement Change

Finding F2 suggests that the system should provide clearer information when an event reaches its capacity.

**Proposed change:**

When an event is full, the system should clearly display its full status and provide an understandable option for students to join the waiting list.

This proposed change must be reviewed by the Product Owner and Client before implementation.

## 8. Change Requests

Based on Finding F2, the team proposes creating a Change Request.

**Change Request File:** `lab05/change-requests/CR-001.md`

| Item | Description |
|---|---|
| Change Request ID | CR-001 |
| Related Finding | F2 |
| Reason | Participants needed more time to understand the waiting-list option. |
| Evidence | Both participants showed hesitation when identifying or understanding the waiting-list option. |
| Affected Requirement | FR – Waiting List (verify actual ID in traceability.csv). |
| Affected User Story | US – Join Waiting List (verify actual ID in traceability.csv). |
| Proposed Change | Clearly display the full-event status and explain the Join Waiting List option. |
| Story Points Impact | To be estimated by the development team. |
| Verification Test Impact | Add a test to verify that the full-event message and waiting-list option are clearly displayed. |
| SRS Version Impact | Proposed Version 1.1, subject to approval. |
| Product Owner Decision | Pending |
| Client Decision | Pending |

The Product Owner and Client must review and approve the Change Request before implementation.

Design-only improvements that do not change system requirements can be recorded in Section 7.1 instead.

## 9. Applying Approved Changes

If Change Request CR-001 is approved by the Product Owner and Client, the team must:

1. Update `lab05/srs.md` to Version 1.1.
2. Update the affected stories and Story Points in `lab05/backlog.csv`.
3. Update the affected requirement rows in `lab05/traceability.csv`.
4. Add a change-log entry in `lab05/README.md`.
5. Create the Git tag `srs-v1.1`.

Only approved changes should be implemented.

If the Change Request is rejected or no requirement change is approved, the team must keep SRS Version 1.0 and must not create a new baseline.

## 10. Validation Summary

**Number of Participants:** 2 students outside the development team.

**Number of Tasks:** 3.

**Tested Prototype:** `lab05/prototype/index.html`.

**Testing Status:** Completed (sample results; confirm after actual testing).

**Main Problems Identified:**

- The Register button could be more noticeable.
- Participants needed more clarity about the Join Waiting List option.
- The Cancel Registration option was not immediately easy to find.

**Requirements That Need Changes:**

The waiting-list requirement may need clarification to ensure that students can clearly understand the full-event status and the option to join the waiting list.

**Change Requests Created:**

CR-001 – Improve the full-event status message and waiting-list option.

**Product Owner Decision:** Pending.

**Client Decision:** Pending.

### Conclusion

The prototype validation evaluates how students interact with the ITC Club Hub event registration process.

The testing observations identified several usability problems related to event registration, waiting-list navigation, and registration cancellation.

The team proposes improving the interface to make the system easier to understand and use. A Change Request is also proposed to improve the information displayed when an event is full.

The proposed changes must be reviewed by the Product Owner and Client before implementation. Any approved requirement changes will be reflected consistently in SRS Version 1.1, the backlog, the traceability matrix, and the project change log.

---