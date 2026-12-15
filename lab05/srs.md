# ITC Club Hub · Software Requirements Specification
Structure adapted from ISO/IEC/IEEE 29148:2018

| Version | Date | Author | Change |
|---------|------|--------|--------|
| 0.1 | 2026-12-16 | Techsamnang Monyrak | First draft from requirements.md |
| 1.0 | 2026-12-16 | Team <clubhub--team1-> | Baseline after partner peer review |

---

## 1 Introduction

### 1.1 Purpose
This Software Requirements Specification (SRS) defines the functional, non-functional, privacy, and design requirements for **ITC Club Hub** Release 1.0. It is intended for the development team, the Product Owner, the partner review team, and the instructor acting as client.

### 1.2 Scope
- **In scope (Release 1.0):** Club registration and Student Affairs approval; event publishing by approved clubs; student event browsing, registration, and cancellation (up to 24 hours before start); waiting list management for full events; automated event reminders; door check-in; event attendance tracking; monthly activity reporting; and C++20 CLI persistence in CSV/JSON.
- **Out of scope (Release 1.0):** Online ticket payments or fee collection, in-app chat or messaging, campus room booking integration, mobile push notifications, and external university SSO authentication.

### 1.3 Product overview
- **Users:** Students (browse, register, cancel, join waitlist), Club Leaders (register clubs, publish events, view event attendance), Organisers (check students in at the door, view assigned event rosters), and Administrators (approve/reject clubs, generate monthly cross-club reports).
- **Main functions:** Lifecycle management of `Club`, `Event`, `Student`, and `Registration` entities while enforcing capacity, deadline, and club-approval business rules.
- **Limitations:** Release 1.0 operates as a single-user command-line interface (CLI) backed by local CSV or JSON files rather than a networked web server.

### 1.4 Definitions
1. **Club:** A student organization at the Institute of Technology of Cambodia (`Pending`, `Approved`, or `Rejected`).
2. **Event:** A scheduled activity hosted by an `Approved` club with a title, start date/time, location, positive seat capacity, and description.
3. **Student:** An enrolled ITC student identified by a unique Student ID, name, email, and optional phone number.
4. **Registration:** A link between a `Student` and an `Event` carrying a `RegistrationStatus` (`Registered`, `Cancelled`, `CheckedIn`, or `Waitlisted`).
5. **Check-in:** The act of verifying a `Registered` student at an event entrance and transitioning their status to `CheckedIn`.
6. **Waiting list:** An ordered queue (`Waitlisted`) of students wishing to attend an event whose confirmed `Registered` count equals capacity.
7. **Organiser:** A club member authorized to perform door check-in and view the attendee roster for their own club's events.
8. **Administrator:** A Student Affairs Office staff member authorized to approve or reject clubs and view system-wide monthly reports.

---

## 2 References
- `lab01/` — Problem statement and stakeholder list (Lab-01)
- `lab02/` — Quality attribute scenarios S1–S3 (Lab-02)
- `lab03/` — Personal data inventory and privacy rules (Lab-03)
- `lab04/` — Iteration and sprint plan (Lab-04)
- `lab05/requirements.md` and `lab05/conflicts.md` — Classified requirements and agreed conflict decisions
- ISO/IEC/IEEE 29148:2018 — Systems and software engineering — Life cycle processes — Requirements engineering

---

## 3 Specific requirements

### 3.1 External interfaces
- **Command-Line Interface (CLI):** Text-based menu and command arguments accepting UTF-8 input and printing structured status or error messages to `stdout`/`stderr`.
- **File Storage Interface:** Persistent storage reading and writing structured CSV or JSON files (`clubs`, `events`, `students`, `registrations`) on local disk.

### 3.2 Functions
- **FR-01** The system shall allow a club leader to submit a new club with a unique name, description, and leader Student ID, setting `ClubStatus` to `Pending`.  
  Priority: Must · Source: N-06, UR-01 · Verification: test
- **FR-02** The system shall reject a club registration if a club with the same name already exists.  
  Priority: Must · Source: Brief, UR-01 · Verification: test
- **FR-03** The system shall allow an administrator to change a `Pending` club's `ClubStatus` to `Approved` or `Rejected`.  
  Priority: Must · Source: N-14, UR-02 · Verification: test
- **FR-04** The system shall allow a club leader to publish an event with title, date and time, location, capacity, and description only when the club's `ClubStatus` is `Approved`.  
  Priority: Must · Source: N-07, UR-03 · Verification: test
- **FR-05** The system shall reject event publication if the hosting club's `ClubStatus` is `Pending` or `Rejected`.  
  Priority: Must · Source: Brief, UR-03 · Verification: test
- **FR-06** The system shall display a list of all upcoming events across all `Approved` clubs to any student.  
  Priority: Must · Source: N-01, UR-04 · Verification: demonstration
- **FR-07** The system shall allow a student to register for an upcoming event when confirmed registrations are below capacity, setting `RegistrationStatus` to `Registered`.  
  Priority: Must · Source: N-02, UR-05 · Verification: test
- **FR-08** The system shall reject a registration attempt if the event's start date and time is in the past.  
  Priority: Must · Source: Brief, UR-05 · Verification: test
- **FR-09** The system shall reject a duplicate registration when the student already holds a `Registered` or `CheckedIn` status for that event.  
  Priority: Must · Source: Brief, UR-05 · Verification: test
- **FR-10** The system shall reject a direct `Registered` placement when the number of `Registered` plus `CheckedIn` attendees equals the event's capacity.  
  Priority: Must · Source: Brief, UR-05 · Verification: test
- **FR-11** The system shall allow a student to place themselves on a waiting list (`Waitlisted`) when an event has reached capacity.  
  Priority: Should · Source: N-05, UR-06 · Verification: test
- **FR-12** The system shall allow a student to cancel a `Registered` entry at least 24 hours before the event's scheduled start time, setting `RegistrationStatus` to `Cancelled`.  
  Priority: Must · Source: N-03, UR-07 · Verification: test
- **FR-13** The system shall reject a cancellation request made less than 24 hours before the event's scheduled start time.  
  Priority: Must · Source: Brief, UR-07 · Verification: test
- **FR-14** The system shall generate an event reminder output for every student with `Registered` status 24 hours before the event start time.  
  Priority: Should · Source: N-04, UR-08 · Verification: demonstration
- **FR-15** The system shall allow an organiser to check in a student at the door by Student ID, changing `RegistrationStatus` from `Registered` to `CheckedIn`.  
  Priority: Must · Source: N-09, UR-09 · Verification: test
- **FR-16** The system shall reject a check-in attempt if the student does not hold `Registered` status for that event.  
  Priority: Must · Source: Brief, UR-09 · Verification: test
- **FR-17** The system shall display total registered count, total checked-in count, and no-show count for a completed event to its club leader and organisers.  
  Priority: Must · Source: N-08, UR-10 · Verification: demonstration
- **FR-18** The system shall generate a monthly activity report listing total events and total checked-in attendees per approved club for a given calendar month.  
  Priority: Should · Source: N-15, UR-11 · Verification: demonstration

### 3.3 Usability (Interaction capability)
- **NFR-01** At least 4 out of 5 first-time student users shall complete event registration via the CLI in under 60 seconds without external assistance.  
  Priority: Should · Source: Lab-02 S2, UR-05 · Verification: demonstration

### 3.4 Performance
- **NFR-02** The system shall process at least 100 consecutive door check-ins within 10 minutes, confirming at least 95% of individual check-in commands in less than 1.0 second on standard lab hardware.  
  Priority: Must · Source: Lab-02 S1, N-10, UR-09 · Verification: test

### 3.5 Reliability
- **NFR-03** The system shall commit every registration and check-in state change to local storage atomically so that 0 confirmed records are lost if the process terminates unexpectedly during a save operation.  
  Priority: Must · Source: Lab-02 S3, N-11, UR-05 · Verification: test

### 3.6 Security and privacy
- **NFR-04** The system shall store Student ID, name, and email as required fields while keeping the phone number field optional during student creation and registration.  
  Priority: Must · Source: Lab-03 phone, N-12, C1 · Verification: inspection
- **NFR-05** The system shall restrict attendee roster access so an organiser can view personal data only for events belonging to their own club.  
  Priority: Must · Source: Lab-03 access, N-13 · Verification: test
- **NFR-06** The system shall support purging student attendance records at the end of the academic year while retaining anonymized aggregate counts for monthly reports.  
  Priority: Should · Source: Lab-03 retention · Verification: inspection

### 3.7 Design constraints
- **NFR-07** The core domain logic, business rules, and CLI application shall be implemented in standard C++20, built with CMake, tested with GoogleTest, and persisted using local CSV or JSON files.  
  Priority: Must · Source: Brief · Verification: inspection

---

## 4 Verification

| Requirement ID | Verification Method | Verification Criteria / Test Case |
|----------------|---------------------|-----------------------------------|
| FR-01, FR-02 | Test | Unit tests verify `Pending` creation and duplicate club name rejection. |
| FR-03 | Test | Unit test verifies `Approved` and `Rejected` state transitions. |
| FR-04, FR-05 | Test | Unit tests verify event creation for `Approved` clubs and rejection for `Pending`/`Rejected`. |
| FR-06 | Demonstration | CLI displays upcoming events from multiple approved clubs. |
| FR-07 to FR-10 | Test | GoogleTest suite verifies valid registration, past event, duplicate student, and full capacity rules. |
| FR-11 | Test | Unit test verifies `Waitlisted` status when confirmed registrations equal capacity. |
| FR-12, FR-13 | Test | Boundary tests at 24h + 1 min (succeeds) and 24h - 1 min (rejected). |
| FR-14 | Demonstration | Reminder command outputs notifications for `Registered` students. |
| FR-15, FR-16 | Test | Unit tests verify `CheckedIn` transition and rejection of unregistered IDs. |
| FR-17, FR-18 | Demonstration | CLI outputs accurate per-event attendance and monthly cross-club report. |
| NFR-01 | Demonstration | Timed observation of 5 first-time users registering via CLI. |
| NFR-02 | Test | Benchmark test runs 100 check-ins and asserts 95th percentile latency < 1.0 s. |
| NFR-03 | Test | Automated test simulates interrupted write and verifies intact storage file. |
| NFR-04 to NFR-07 | Inspection / Test | Schema inspection, organiser scope test, retention purge check, and CMake build check. |

---

## 5 Appendices

### 5.1 Assumptions and dependencies
- System clock on the host machine is accurate to within 1 minute for enforcing the 24-hour cancellation rule.
- Club leaders and organisers run the CLI locally with read/write permissions to the data directory.
- Domain class and method names (`Club`, `Event`, `Student`, `Registration`, `RegistrationService::registerStudent`, `cancel`, `checkIn`) remain stable into Lab-06.

### 5.2 Glossary
- **CLI:** Command-Line Interface.
- **MoSCoW:** Prioritisation technique categorizing requirements as Must, Should, Could, or Won't.
- **SRS:** Software Requirements Specification.