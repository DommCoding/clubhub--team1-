# Use Case Register · ITC Club Hub
Version 0.1 · 2026-12-15 · Reach

## Register Summary

| ID | Use Case | Primary Actor | Trigger | Related FR / US | Status |
|---|---|---|---|---|---|
| UC-01 | Register a Club | Club Leader | Club leader submits club registration form | FR-09, FR-10 · US-01, US-02 | Draft |
| UC-02 | Register for an Event | Student | Student selects an upcoming published event and submits student ID | FR-01..FR-05, FR-16, FR-17 · US-04..US-09 | Detailed |
| UC-03 | Cancel Event Registration | Student | Student requests cancellation before event start | FR-06, FR-07 · US-11 | Draft |
| UC-04 | Check In Attendee at Door | Organiser | Organiser enters student ID at event entrance | FR-12..FR-14 · US-13..US-15 | Draft |
| UC-05 | Generate Monthly Activity Report | Administrator | Administrator requests monthly summary across clubs | FR-15 · US-16 | Draft |

---

## UC-02 · Register for an Event (Textual Use Case)

- **Scope:** ITC Club Hub event registration system
- **Level:** User goal
- **Primary Actor:** Student
- **Stakeholders and Interests:**
  - **Student:** Wants a seat reserved for an upcoming event and optional contact storage without duplicate bookings.
  - **Organiser:** Wants room capacity respected and accurate registration/waitlist counts.
  - **Administrator:** Wants valid student IDs and consistent records for reporting.
- **Preconditions:**
  - Event exists and has `Published` status.
  - Event start time is in the future relative to the current system clock.
- **Postconditions (Success):**
  - A registration record is saved with `RegistrationStatus = Registered`.
  - Event remaining capacity decreases by `1`.
  - Optional phone number (if provided) is stored on the student record.
- **Postconditions (Waitlist Alternate):**
  - If the student chooses the waiting list on a full event, a record is saved with `RegistrationStatus = Waitlisted` and remaining capacity stays `0`.

### Main Success Scenario
1. Student browses published events and selects an upcoming event.
2. System displays event details and remaining capacity.
3. Student enters a valid student ID and optionally enters a phone number.
4. System verifies the event is in the future, remaining capacity is `> 0`, and student has no active `Registered` record for the event.
5. System creates the registration with `RegistrationStatus = Registered` and decrements remaining capacity by `1`.
6. System confirms the reservation to the student.

### Extensions (Alternate & Error Flows)
- **3a. Missing or invalid student ID:**
  - System rejects registration with `"Valid student ID required"`. Remaining capacity does not change.
- **4a. Event start time has already passed:**
  - System rejects registration with `"Cannot register for a past event"`. No registration record is created.
- **4b. Student already has `Registered` status for this event:**
  - System rejects registration with `"Already registered for this event"`. Registered count does not change.
- **4c. Event remaining capacity is `0` (full):**
  - System rejects standard registration with `"Event is at full capacity"`.
  - **4c.1.** Student may request waiting list entry; if not already `Waitlisted`, system sets `RegistrationStatus = Waitlisted` and displays `"Added to waiting list at position <n>"`.
  - **4c.2.** If already `Waitlisted`, system rejects with `"Already on the waiting list"`.

### Special Requirements
- Enforce capacity and duplicate checks atomically so concurrent sign-ups cannot exceed room limits.
- Keep phone number optional (`FR-17`).
