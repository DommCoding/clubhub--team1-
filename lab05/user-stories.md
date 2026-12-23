# User Stories · ITC Club Hub
Version 0.1 · 2026-12-15 · Reach

### US-01 · Register a new club
**As a** club leader **I want** to register my club
**so that** it can publish events once it is approved.
Priority: TBD · Source: FR-09 · Size: TBD

```gherkin
Scenario: New club is pending
  Given no club named "Robotics Club" exists
  When I register "Robotics Club" with a description and my student ID
  Then the club status is Pending
  And the administrator sees it in the list of clubs to approve

Scenario: Duplicate club name
  Given a club named "Robotics Club" exists
  When I register "Robotics Club"
  Then the registration is rejected with "Club name already used"
```

### US-02 · Approve or reject a pending club

As an administrator I want to approve or reject a pending club registration
so that only legitimate student clubs can publish events on the platform.
Priority: TBD · Source: FR-10 · Size: TBD
```gherkin
Scenario: Approve a pending club
  Given a club "Robotics Club" has ClubStatus Pending
  When the administrator approves "Robotics Club"
  Then the ClubStatus becomes Approved
  And the club leader can publish events

Scenario: Reject a pending club
  Given a club "Gaming Society" has ClubStatus Pending
  When the administrator rejects "Gaming Society" with reason "Incomplete charter"
  Then the ClubStatus becomes Rejected
  And the club cannot publish events
```
### US-03 · Publish an event for an approved club
As a club leader I want to publish an event with title, date, time, location, capacity, and description
so that students can discover and sign up for our activity.
Priority: TBD · Source: FR-11 · Size: TBD
```gherkin
Scenario: Approved club publishes an event
  Given "Robotics Club" has ClubStatus Approved
  When the club leader publishes "Arduino 101" on "2026-12-20 14:00" at "Room F-201" with capacity 30 and description "Intro workshop"
  Then the event "Arduino 101" is saved with remaining capacity 30
  And it appears in the published events list
Scenario: Unapproved club cannot publish an event
  Given "Drama Club" has ClubStatus Pending
  When the club leader attempts to publish "Auditions"
  Then the request is rejected with "Only approved clubs can publish events"
  And no event is created
```
### US-04 · Browse published events
As a student I want to browse a list of published events with their details and remaining capacity
so that I can find events I am interested in attending.
Priority: TBD · Source: FR-01 · Size: TBD
```gherkin
Scenario: View upcoming published events
  Given published events "Arduino 101" with 12 spots left and "Math Talk" with 5 spots left exist
  When a student views the published events list
  Then both events are displayed with title, date and time, location, remaining capacity, and description

Scenario: No published events available
  Given there are no published events in the system
  When a student views the published events list
  Then the system displays the message "No upcoming events available"
  And the event count shown is 0
```
### US-05 · Register for an upcoming event
As a student I want to register for an upcoming event with available spots
so that my seat is reserved.
Priority: TBD · Source: FR-02 · Size: TBD
```gherkin
Scenario: Successful event registration
  Given "Arduino 101" is in the future with 10 spots remaining
  And student "S-101" is not registered for "Arduino 101"
  When student "S-101" registers for "Arduino 101"
  Then RegistrationStatus becomes Registered
  And remaining capacity decreases by 1 to 9

Scenario: Missing student ID during registration
  Given "Arduino 101" is in the future with 10 spots remaining
  When a user attempts to register without providing a valid student ID
  Then the registration is rejected with "Valid student ID required"
  And remaining capacity stays 10
```

### US-06 · Provide optional phone number on registration
As a student I want to optionally enter my phone number when creating my profile or registering
so that organisers can contact me if needed without forcing me to share it.
Priority: TBD · Source: FR-17 · Size: TBD
```gherkin
Scenario: Register with an optional phone number
  Given student "S-102" registers for "Arduino 101"
  When student "S-102" includes phone number "012345678"
  Then the registration succeeds with RegistrationStatus Registered
  And the phone number "012345678" is stored on the student record

Scenario: Register without a phone number
  Given student "S-103" registers for "Arduino 101"
  When student "S-103" leaves the phone number field empty
  Then the registration succeeds with RegistrationStatus Registered
  And no phone number error is raised
```
### US-07 · Prevent duplicate event registration
As a student I want the system to prevent me from registering twice for the same event
so that I do not accidentally take up multiple seats.
Priority: TBD · Source: FR-05 · Size: TBD
```gherkin
Scenario: Duplicate registration is rejected
  Given student "S-101" already has RegistrationStatus Registered for "Arduino 101"
  When student "S-101" tries to register for "Arduino 101" again
  Then the registration is rejected with "Already registered for this event"
  And the total registered count remains unchanged

Scenario: Re-registering after cancelling is allowed
  Given student "S-101" previously cancelled their registration for "Arduino 101"
  And "Arduino 101" still has 5 spots remaining
  When student "S-101" registers for "Arduino 101"
  Then RegistrationStatus becomes Registered
  And remaining capacity decreases by 1 to 4
```
### US-08 · Reject registration when event is full
As an organiser I want registrations to be blocked once an event reaches its capacity
so that the room limit is never exceeded.
Priority: TBD · Source: FR-03 · Size: TBD
```gherkin
Scenario: Registration rejected at full capacity
  Given "Arduino 101" has capacity 30 and 30 Registered students
  When student "S-131" attempts to register for "Arduino 101"
  Then the registration is rejected with "Event is at full capacity"
  And the registered count remains 30

Scenario: Last available seat can still be registered
  Given "Arduino 101" has capacity 30 and 29 Registered students
  When student "S-130" registers for "Arduino 101"
  Then RegistrationStatus becomes Registered
  And remaining capacity becomes 0
```  
### US-09 · Join waiting list when event is full
As a student I want to join a waiting list when an event is full
so that I have a chance to attend if a registered student cancels.
Priority: TBD · Source: FR-16 · Size: TBD
```gherkin
Scenario: Student added to waiting list
  Given "Arduino 101" is at full capacity with 30 Registered students
  When student "S-131" requests to join the waiting list for "Arduino 101"
  Then RegistrationStatus is set to Waitlisted
  And the student sees "Added to waiting list at position 1"

Scenario: Already waitlisted student cannot join twice
  Given student "S-131" already has RegistrationStatus Waitlisted for "Arduino 101"
  When student "S-131" requests to join the waiting list again
  Then the request is rejected with "Already on the waiting list"
```  
### US-10 · Reject registration for past events
As a student I want the system to block registration for events whose start time has passed
so that I cannot sign up for an event that is already over.
Priority: TBD · Source: FR-04 · Size: TBD
```gherkin
Scenario: Registration for a past event is rejected
  Given "Hackathon Kickoff" had a start time of "2026-12-01 09:00" and current time is "2026-12-15 10:00"
  When student "S-101" attempts to register for "Hackathon Kickoff"
  Then the registration is rejected with "Cannot register for a past event"
  And no Registration record is created

Scenario: Registration for a future event succeeds
  Given "Hackathon Kickoff" has a start time of "2026-12-20 09:00" and current time is "2026-12-15 10:00"
  When student "S-101" registers for "Hackathon Kickoff"
  Then RegistrationStatus becomes Registered
```
### US-11 · Cancel registration up to 24 hours before event start
As a student I want to cancel my event registration at least 24 hours before the event starts
so that my seat is freed for another student.
Priority: TBD · Source: FR-06, FR-07 · Size: TBD
```gherkin
Scenario: Cancel 25 hours before event start (inside allowed window)
  Given student "S-101" has RegistrationStatus Registered for "Arduino 101" starting at "2026-12-20 14:00"
  And "Arduino 101" currently has 5 spots remaining
  When student "S-101" cancels at "2026-12-19 13:00" (25 hours before start)
  Then RegistrationStatus becomes Cancelled
  And remaining capacity increases by 1 to 6

Scenario: Cancel 23 hours before event start (past 24-hour deadline)
  Given student "S-101" has RegistrationStatus Registered for "Arduino 101" starting at "2026-12-20 14:00"
  When student "S-101" attempts to cancel at "2026-12-19 15:00" (23 hours before start)
  Then the cancellation is rejected with "Cancellation closes 24 hours before event start"
  And RegistrationStatus remains Registered
```
### US-12 · Receive 24-hour event reminder
As a student I want to receive a reminder notification 24 hours before an event I registered for
so that I remember to attend on time.
Priority: TBD · Source: FR-08 · Size: TBD
```gherkin
Scenario: Reminder generated 24 hours before start
  Given student "S-101" has RegistrationStatus Registered for "Arduino 101" starting at "2026-12-20 14:00"
  When the system clock reaches "2026-12-19 14:00"
  Then a reminder notification is generated for student "S-101" with title, date, time, and location
  And the reminder count sent is 1

Scenario: Cancelled student does not receive a reminder
  Given student "S-102" has RegistrationStatus Cancelled for "Arduino 101" starting at "2026-12-20 14:00"
  When the system clock reaches "2026-12-19 14:00"
  Then no reminder notification is generated for student "S-102"
```
### US-13 · Check in registered students at the door
As an organiser I want to check in registered students when they arrive at the door
so that we know who actually attended the event.
Priority: TBD · Source: FR-12 · Size: TBD
```gherkin
Scenario: Check in a registered student
  Given student "S-101" has RegistrationStatus Registered for "Arduino 101"
  When the organiser checks in student "S-101" at the door
  Then RegistrationStatus changes to CheckedIn
  And the system displays "Check-in confirmed for S-101"

Scenario: Check in updates total checked-in count
  Given "Arduino 101" has 14 CheckedIn students and student "S-115" is Registered
  When the organiser checks in student "S-115"
  Then the CheckedIn count becomes 15
```
### US-14 · Reject invalid or duplicate check-ins
As an organiser I want the system to reject check-in attempts for unregistered or already checked-in students
so that attendance records stay accurate and unauthorized people cannot enter.
Priority: TBD · Source: FR-13 · Size: TBD
```gherkin
Scenario: Reject unregistered student at the door
  Given student "S-999" has no Registered record for "Arduino 101"
  When the organiser attempts to check in student "S-999"
  Then the check-in is rejected with "Student is not registered for this event"
  And no CheckedIn record is created

Scenario: Reject duplicate check-in
  Given student "S-101" already has RegistrationStatus CheckedIn for "Arduino 101"
  When the organiser attempts to check in student "S-101" again
  Then the check-in is rejected with "Student already checked in"
  And the CheckedIn count does not increase
```
### US-15 · View attendance summary per event
As an organiser I want to view the total registered and checked-in counts for my event
so that I can evaluate turnout and no-show rates.
Priority: TBD · Source: FR-14 · Size: TBD
```gherkin
Scenario: View attendance counts for an event
  Given "Arduino 101" has 25 Registered or CheckedIn students in total and 20 with status CheckedIn
  When the organiser views the attendance summary for "Arduino 101"
  Then the system displays Total Registered: 25 and Checked In: 20

Scenario: Event with zero check-ins
  Given "Arduino 101" has 15 Registered students and 0 CheckedIn students
  When the organiser views the attendance summary for "Arduino 101"
  Then the system displays Total Registered: 15 and Checked In: 0
```
### US-16 · View monthly activity report across clubs
As an administrator I want to generate a monthly activity report summarizing total events and attendance per club
so that the Student Affairs Office can monitor club engagement across campus.
Priority: TBD · Source: FR-15 · Size: TBD
```gherkin
Scenario: Generate monthly report with active clubs
  Given in "2026-12" "Robotics Club" held 2 events with 45 total CheckedIn students and "Chess Club" held 1 event with 18 CheckedIn students
  When the administrator generates the monthly activity report for "2026-12"
  Then the report lists "Robotics Club: 2 events, 45 attendees" and "Chess Club: 1 event, 18 attendees"

Scenario: Generate monthly report for a month with no events
  Given no events were held in "2026-08"
  When the administrator generates the monthly activity report for "2026-08"
  Then the report displays "No club events recorded for 2026-08" with total events 0
```

## INVEST Check

| INVEST Criteria | US-03 · Publish an event for an approved club | US-05 · Register for an upcoming event | US-13 · Check in registered students at the door |
|---|---|---|---|
| **Independent** | Depends on an approved club existing (US-02), but can be built and tested independently using seed club data. | Depends on published events existing (US-03) but can be built and tested independently using seed event data. | Needs registration records (US-05) in storage, which can be mocked with test fixtures during development. |
| **Negotiable** | Event details such as title, date, time, location, capacity, and description are defined, while implementation details can be discussed. | Whether registration takes a student ID via CLI argument or interactive prompt is flexible; enforcing capacity and duplicate rules is fixed. | Input method (typing or scanning student ID into the CLI) is negotiable, while restricting check-in to Registered status is fixed. |
| **Valuable** | Allows approved clubs to publish events so that students can discover and register for their activities. | Delivers the core student self-service booking flow that replaces manual paper sign-ups. | Eliminates slow paper-sheet lookups at the door and captures accurate attendance counts. |
| **Estimable** | Can be estimated based on event creation, saving event details, and checking club approval status. | Sized at 3 story points because the CSV/JSON persistence and validation rules are clearly defined. | Sized at 5 story points after confirming CLI lookup and status transition behavior with the team. |
| **Small** | Focuses on publishing events for approved clubs and rejecting publication requests from unapproved clubs. | Fits comfortably in Sprint 1; optional phone numbers (US-06) and waiting list handling (US-09) are split into separate stories. | Scoped strictly to valid check-ins; rejection cases (US-14) and turnout totals (US-15) are separated into their own stories. |
| **Testable** | Verified through Gherkin scenarios checking event creation, remaining capacity, published event lists, and rejection of unapproved clubs. | Verified by concrete Gherkin scenarios checking RegistrationStatus updates and remaining capacity counts. | Tested with Given/When/Then scenarios verifying status transition to CheckedIn and count increment. |