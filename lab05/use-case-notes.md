# Use Case Notes — Club Hub use cases

## Relationships

- **«include» Register for event → Identify student**: Both "Register for event" (US-05) and "Check in student" (US-13) require verifying the student's identity by their student ID first before the action can proceed. Extracting this shared step into `Identify student` keeps the validation written once instead of duplicated across multiple use cases, with the arrow pointing from the base use case to the included use case.
- **«extend» Join waiting list → Register for event**: Joining the waiting list (US-09) is optional behaviour that only happens under a specific condition—when the event has reached full capacity (BR-01 / US-08). Because normal event registration succeeds without it, `Join waiting list` extends `Register for event`, with the arrow pointing from the extension back to the base use case.

## Use case to story

| Use case | Actor(s) | Stories |
| --- | --- | --- |
| Register club | Club Leader | US-01 |
| Approve or reject club | Administrator | US-02 |
| Publish event | Club Leader | US-03 |
| Browse events | Student | US-04 |
| Register for event | Student | US-05, US-06, US-07, US-08, US-10 |
| Identify student | Student, Organiser | US-05, US-13 |
| Join waiting list | Student | US-09 |
| Cancel registration | Student | US-11 |
| Send event reminder | Email Service | US-12 |
| Check in student | Organiser | US-13, US-14 |
| View attendance summary | Organiser | US-15 |
| View monthly activity report | Administrator | US-16 |