# Lab-05 · Requirement Engineering
Version 1.0 · 2026-12-22 · clubhub--team1-

## Files
| File | Task | Status | Main Author |
| :--- | :--- | :--- | :--- |
| `lab05/interview-script.md` | 1 | new | Techsamnang Monyrak |
| `lab05/interview-notes.md` | 1 | new | Tim Rommnea |
| `lab05/raw-needs.csv` | 1 | new | Tim Rommnea |
| `lab05/requirements.md` | 2 | new | Keo Maknioddom |
| `lab05/conflicts.md ` | 2 | new | Keo Maknioddom |
| `lab05/user-stories.md` | 3 | new | Chea Sovannareach & Tim Rommnea |
| `lab05/use-case-register.md` | 3 | new | Chea Sovannareach |
| `lab05/srs.md` | 4 | new | Techsamnang Monyrak (Lead) & everyone |
| `lab05/srs-review.md` | 4 | new | Tim Rommnea |
| `lab05/backlog.csv` | 5 | new | Techsamnang Monyrak & Tim Rommnea |
| `lab05/traceability.csv` | 5 | new | Techsamnang Monyrak & Tim Rommnea |
| `lab05/README.md` | 5 | new | Tim Rommnea |
| `lab05/prototype/index.html` | Challenge | new | Pres Samchara |
| `lab05/prototype-validation.md` | Challenge | new | Pres Samchara |
| `lab05/change-requests/CR-00n.md` | Challenge | new | Tim Rommnea |

## Inputs reused
| Input | File | Version / commit |
| :--- | :--- | :--- |
| lab-01 | `lab01/problem-statement.md` | `b63456f` |
| lab-01 | `lab01/stakeholders.md` | `b63456f` |
| lab-02 | `lab02/quality-scenarios.md` | `b63456f` |
| lab-03 | `lab03/data-inventory.md` | `b63456f` |
| lab-04 | `lab04/iteration-plan.md` | `a558dc2` |
| lab-04 | `lab04/process-comparison.md` | `a558dc2` |
| lab-04 | `lab04/process-decision.md` | `a558dc2` |
| lab-04 | `lab04/process.mmd` | `a558dc2` |

## Backlog

Must share: **28 SP / 47 SP = 59.6%** (limit 60%)
- **Must:** 28 SP across 11 stories (`US-01`–`US-05`, `US-07`–`US-08`, `US-10`–`US-11`, `US-13`–`US-14`); no story exceeds 8 SP.
- **Should:** 16 SP across 4 stories (`US-09`, `US-12`, `US-15`–`US-16`).
- **Could:** 3 SP across 1 story (`US-06`).
- **Won't:** No stories currently assigned to this priority.
- **Sprint 1 ordering (20 SP):** Prioritise high-value Must stories covering club registration and approval, event publishing and browsing, and event registration — `US-01`, `US-02`, `US-03`, `US-04`, `US-05`, `US-07`, `US-08`, `US-10`.
- **Sprint 2 ordering (27 SP):** Complete the remaining Must stories (`US-11`, `US-13`, `US-14`), followed by Should stories (`US-09`, `US-12`, `US-15`, `US-16`) and the Could story (`US-06`) as sprint capacity allows.

```mermaid
quadrantChart
    title Must and Should stories: value vs effort
    x-axis Low effort --> High effort
    y-axis Low value --> High value
    quadrant-1 Plan carefully
    quadrant-2 Do first
    quadrant-3 Fill in later
    quadrant-4 Defer
    US-01 Register a new club: [0.60, 1]
    US-02 Approve or reject a pending club: [0.60, 1]
    US-03 Publish an event: [0.60, 1]
    US-04 Browse upcoming events: [0.40, 1]
    US-05 Register for an event: [0.60, 1]
    US-07 Prevent duplicate registration: [0.40, 1]
    US-08 Prevent registration when full: [0.40, 1]
    US-10 Reject registration for past events: [0.40, 1]
    US-11 Cancel registration: [0.60, 1]
    US-13 Check in registered students: [0.60, 1]
    US-14 Reject invalid or duplicate check-ins: [0.40, 1]
    US-09 Join a waiting list: [1, 0.80]
    US-12 Receive event reminders: [0.60, 0.80]
    US-15 View attendance summary: [0.60, 0.80]
    US-16 View monthly activity reports: [1, 0.80]
```
*(Coordinates use x = points / 5 and y = value / 5, with slight offsets where needed to distinguish overlapping stories.)

## Traceability gaps

Rows in `lab05/traceability.csv` without a mapped user story or GoogleTest unit test are marked as gaps:

- **FR-20** (guest phone number / optional phone field): No mapped user story or GoogleTest unit test. The optional phone field and its restricted use by the contact function require verification through data inspection.
- **FR-21** (offline check-in / queued check-ins): No mapped user story or GoogleTest unit test. Offline check-ins and synchronization after reconnection require integration testing.
- **FR-24** (room conflict / overlapping event schedules): No mapped user story or GoogleTest unit test. Verified through functional testing using two events assigned to the same room with overlapping times.
- **FR-25** (low-registration monitoring): No mapped user story or GoogleTest unit test. Verified by testing whether events with fewer than two registrations appear in the administrator's event list before their start.
- **FR-26** (event presentation and preparation details): No mapped user story or GoogleTest unit test. Verified through demonstration of the organiser declaring presentation slides, tools and a facilitator.
- **FR-27** (post-event participant list): No mapped user story or GoogleTest unit test. Verified by testing whether the administrator receives the participant list after an event ends.
- **FR-28** (club status and weekly activity reports): No mapped user story or GoogleTest unit test. Verified through demonstration of the administrator viewing clubs, their statuses and their latest weekly reports.
- **FR-29** (weekly activity report submission): No mapped user story or GoogleTest unit test. Verified through demonstration of a club leader submitting a weekly activity report.
- **FR-30** (guest event registration): No mapped user story or GoogleTest unit test. Verified by testing guest registration below event capacity and rejection when the event reaches capacity.
- **FR-31** (student email visibility): No mapped user story or GoogleTest unit test. Verified through demonstration of an organiser viewing the email addresses of students registered for an event.
- **FR-32** (personal data deletion): No mapped user story or GoogleTest unit test. Verified using a controlled clock to check whether participant data is deleted one year after the event.
- **FR-33** (existing club activities during review): No mapped user story or GoogleTest unit test. Verified through demonstration of the administrator's review screen displaying existing club activities.
- **FR-34** (event request status visibility): No mapped user story or GoogleTest unit test. Verified by testing whether a club leader can see the Submitted, Approved or Rejected status of an event request.

- **NFR-04** (security / protection against unauthorised event access): No mapped user story or GoogleTest unit test. Verified through security testing using requests with modified event IDs while logged in as a student.
- **NFR-06** (cross-device compatibility): No mapped user story or GoogleTest unit test. Verified by running all 12 manual test cases on Android Chrome, iPhone Safari and desktop Chrome.
- **NFR-07** (student data minimisation and retention): No mapped user story or GoogleTest unit test. Verified through inspection of stored student fields, masked log output and the one-year data retention rule.
- **NFR-08** (guest personal data retention): No mapped user story or GoogleTest unit test. Verified through inspection of stored guest information and its one-year retention rule.
- **NFR-10** (third-party data sharing): No mapped user story or GoogleTest unit test. Verified through inspection of outgoing interfaces to ensure that personal data is not shared with third parties.
- **NFR-11** (personal data collection restrictions): No mapped user story or GoogleTest unit test. Verified through inspection of stored fields and input forms to ensure national ID, home address and GPA are not collected.
- **NFR-12** (offline check-in synchronisation): No mapped user story or GoogleTest unit test. Verified by queuing 20 check-ins while offline, restoring the connection and comparing synchronised records with the original records.
- **NFR-14** (system availability): No mapped user story or GoogleTest unit test. Verified through analysis of the downtime log during the demonstration period against the permitted 0.5% downtime threshold.

## Change Log
| Version | Date | Changes | Author |
|---------|------|---------| :--- |
| 0.1 | 2026-12-16 | Created the initial project documentation and established the project structure. | Everyone |
| 0.2 | 2026-12-21 | Updated the Software Requirements Specification (SRS) to align with stakeholder needs, functional requirements, non-functional requirements and project constraints. | Everyone |
| 0.3 | 2026-12-22 | Added and prioritised the product backlog, including Must, Should and Could user stories with story points and GitHub issue references. |Tim Rommnea|
| 0.4 | 2026-12-22 | Added the requirements traceability records linking requirements, user stories, design elements and verification tests. |Tim Rommnea|
| 0.5 | 2026-12-22 | Reviewed traceability gaps and documented requirements that require additional verification through testing, inspection, demonstration or analysis. |Tim Rommnea|