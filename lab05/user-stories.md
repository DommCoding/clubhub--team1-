# User Stories · ITC Club Hub
Version 0.1 · 2026-12-15 · Reach

### US-01 · Register a club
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
  Scenario: View upcoming published events
  Given published events "Arduino 101" with 12 spots left and "Math Talk" with 5 spots left exist
  When a student views the published events list
  Then both events are displayed with title, date and time, location, remaining capacity, and description

Scenario: No published events available
  Given there are no published events in the system
  When a student views the published events list
  Then the system displays the message "No upcoming events available"
  And the event count shown is 0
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
  Scenario: Student added to waiting list
  Given "Arduino 101" is at full capacity with 30 Registered students
  When student "S-131" requests to join the waiting list for "Arduino 101"
  Then RegistrationStatus is set to Waitlisted
  And the student sees "Added to waiting list at position 1"

Scenario: Already waitlisted student cannot join twice
  Given student "S-131" already has RegistrationStatus Waitlisted for "Arduino 101"
  When student "S-131" requests to join the waiting list again
  Then the request is rejected with "Already on the waiting list"
  Scenario: Registration for a past event is rejected
  Given "Hackathon Kickoff" had a start time of "2026-12-01 09:00" and current time is "2026-12-15 10:00"
  When student "S-101" attempts to register for "Hackathon Kickoff"
  Then the registration is rejected with "Cannot register for a past event"
  And no Registration record is created

Scenario: Registration for a future event succeeds
  Given "Hackathon Kickoff" has a start time of "2026-12-20 09:00" and current time is "2026-12-15 10:00"
  When student "S-101" registers for "Hackathon Kickoff"
  Then RegistrationStatus becomes Registered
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
  Scenario: Reminder generated 24 hours before start
  Given student "S-101" has RegistrationStatus Registered for "Arduino 101" starting at "2026-12-20 14:00"
  When the system clock reaches "2026-12-19 14:00"
  Then a reminder notification is generated for student "S-101" with title, date, time, and location
  And the reminder count sent is 1

Scenario: Cancelled student does not receive a reminder
  Given student "S-102" has RegistrationStatus Cancelled for "Arduino 101" starting at "2026-12-20 14:00"
  When the system clock reaches "2026-12-19 14:00"
  Then no reminder notification is generated for student "S-102"
  Scenario: Check in a registered student
  Given student "S-101" has RegistrationStatus Registered for "Arduino 101"
  When the organiser checks in student "S-101" at the door
  Then RegistrationStatus changes to CheckedIn
  And the system displays "Check-in confirmed for S-101"

Scenario: Check in updates total checked-in count
  Given "Arduino 101" has 14 CheckedIn students and student "S-115" is Registered
  When the organiser checks in student "S-115"
  Then the CheckedIn count becomes 15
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
  Scenario: View attendance counts for an event
  Given "Arduino 101" has 25 Registered or CheckedIn students in total and 20 with status CheckedIn
  When the organiser views the attendance summary for "Arduino 101"
  Then the system displays Total Registered: 25 and Checked In: 20

Scenario: Event with zero check-ins
  Given "Arduino 101" has 15 Registered students and 0 CheckedIn students
  When the organiser views the attendance summary for "Arduino 101"
  Then the system displays Total Registered: 15 and Checked In: 0
  Scenario: Generate monthly report with active clubs
  Given in "2026-12" "Robotics Club" held 2 events with 45 total CheckedIn students and "Chess Club" held 1 event with 18 CheckedIn students
  When the administrator generates the monthly activity report for "2026-12"
  Then the report lists "Robotics Club: 2 events, 45 attendees" and "Chess Club: 1 event, 18 attendees"

Scenario: Generate monthly report for a month with no events
  Given no events were held in "2026-08"
  When the administrator generates the monthly activity report for "2026-08"
  Then the report displays "No club events recorded for 2026-08" with total events 0