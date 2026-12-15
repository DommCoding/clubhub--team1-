# Requirements (classified) · ITC Club Hub
Version 0.1 · 2026-12-15 · Team <clubhub--team1->

## User requirements
| UR | Statement | Needs | Type |
|----|-----------|-------|------|
| UR-01 | A student can view all upcoming events published by approved clubs in one place. | N-01 | F |
| UR-02 | A student can register for an upcoming event that has available capacity. | N-02 | F |
| UR-03 | A student can cancel their own event registration up to 24 hours before the event starts. | N-05, N-11 | F |
| UR-04 | A student receives a reminder before a registered event starts. | N-06 | F |
| UR-05 | A club leader can register a new club and submit it for administrator approval. | N-07 | F |
| UR-06 | An administrator can approve or reject pending club registrations. | N-09 | F |
| UR-07 | A club leader of an approved club can create and publish events. | N-10 | F |
| UR-08 | An organiser can check in registered students at the door and view attendance counts. | N-03, N-12 | F |
| UR-09 | An administrator can view a monthly activity report across all clubs. | N-13 | F |
| UR-10 | A student can join a waiting list when an event is full (Should). | N-14 | F |
| UR-11 | A student can provide an optional phone number without mandatory personal data disclosure. | N-08, Lab-03 | NF |
| UR-12 | The system checks in students rapidly and operates reliably during offline Wi-Fi drops. | N-03, N-04, Lab-02 | NF |

## System requirements

### Functional requirements
| Id | Requirement | Refines | Category |
|----|-------------|---------|----------|
| FR-01 | The system shall display a list of published events with title, date and time, location, remaining capacity, and description. | UR-01 | - |
| FR-02 | The system shall allow a student to register for an event when `RegistrationStatus` is not already `Registered` for that student and event. | UR-02 | - |
| FR-03 | The system shall reject a registration request when the number of `Registered` students equals the event's capacity. | UR-02 | - |
| FR-04 | The system shall reject a registration request when the event's start date and time is in the past. | UR-02 | - |
| FR-05 | The system shall reject a registration request if the student is already `Registered` for the same event. | UR-02 | - |
| FR-06 | The system shall reject a cancellation request made less than 24 hours before the event's start time. | UR-03 | - |
| FR-07 | On a valid cancellation, the system shall set `RegistrationStatus` to `Cancelled` and free one place in the event capacity. | UR-03 | - |
| FR-08 | The system shall generate a reminder notification for all `Registered` students 24 hours before the event start time. | UR-04 | - |
| FR-09 | The system shall allow a club leader to create a `Club` record with initial `ClubStatus` set to `Pending`. | UR-05 | - |
| FR-10 | The system shall allow an administrator to change a `Pending` club's `ClubStatus` to `Approved` or `Rejected`. | UR-06 | - |
| FR-11 | The system shall allow only clubs with `ClubStatus` equal to `Approved` to publish new events. | UR-07 | - |
| FR-12 | The system shall allow an organiser to check in a student with `RegistrationStatus` equal to `Registered`, updating their status to `CheckedIn`. | UR-08 | - |
| FR-13 | The system shall reject check-in attempts for students who are not `Registered` or who are already `CheckedIn`. | UR-08 | - |
| FR-14 | The system shall display total registered and `CheckedIn` counts per event to the organiser. | UR-08 | - |
| FR-15 | The system shall generate a monthly activity report summarizing total events and attendance per club for the administrator. | UR-09 | - |
| FR-16 | The system shall place a student on the waiting list (`RegistrationStatus` = `Waitlisted`) when an event is at full capacity (Should). | UR-10 | - |
| FR-17 | The system shall store the student's phone number as an optional field during profile creation and registration. | UR-11 | - |

### Non-functional requirements
| Id | Requirement | Refines | Category |
|----|-------------|---------|----------|
| NFR-01 | The system shall confirm at least 95 % of check-in requests within 1 s under a load of 100 students checking in within 10 min (`Lab-02 S1`). | UR-12 | Performance efficiency |
| NFR-02 | At least 4 of 5 first-time students shall complete event registration in under 60 s without assistance (`Lab-02 S2`). | UR-02 | Interaction capability |
| NFR-03 | The system shall preserve 100 % of committed registrations without data loss after an unexpected crash during file saving (`Lab-02 S3`). | UR-02 | Reliability |
| NFR-04 | The system shall queue check-in updates locally and synchronize them without data loss when hall Wi-Fi drops and reconnects (`N-04`). | UR-12 | Reliability |
| NFR-05 | The system shall restrict visibility of student ID, name, and email (`Lab-03 student_id, name, email`) strictly to the student, administrators, and organisers of the specific event. | UR-11 | Security |
| NFR-06 | The system shall collect student phone numbers (`Lab-03 phone`) only as an optional field and hide them from other students. | UR-11 | Security |
| NFR-07 | The system shall retain student attendance records and club membership records (`Lab-03 attendance, membership`) until the end of the academic year and purge them afterward. | UR-11 | Security |

## Rejected or deferred needs
| Need | Reason |
|------|--------|
| N-15 · In-app group chat between club members | Out of scope for Release 1; clubs already use Telegram/Messenger for group chat. |
| N-16 · Online ticket payment processing | Out of scope for Release 1; all ITC student club events in the baseline brief are free. |
| N-17 · Automated university room booking integration | Out of scope for Release 1; room allocation is handled manually by Student Affairs. |