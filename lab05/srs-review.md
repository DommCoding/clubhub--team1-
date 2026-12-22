# SRS review checklist
- **Reviewed Team:** HEHE
- **Reviewer:** clubhub--team1-

---
| # | Check | Yes/No | Findings |
|---|-------|--------|----------|
| 1 | Every requirement has a unique id and a source | Yes |  All functional requirements (FR), non-functional requirements (NFR), and constraints (CON) have unique IDs and identify their sources. However, the numbering skips FR-18 and FR-19 because they were withdrawn, which is documented in the appendix. |
| 2 | Unambiguous: no weak words (fast, easy, user-friendly, etc.) | No | Most requirements use specific wording, but some terms remain unclear. For example, FR-01 uses “upcoming” without defining the exact time boundary. FR-24 uses “overlapping times” without specifying how overlap is determined. |
| 3 | Singular: one "shall" per requirement | No | Most requirements contain one main obligation, but some combine multiple obligations. For example, FR-09 requires creating a club with Pending status and requiring a member list. FR-10 combines approval/rejection with recording a rejection reason. |
| 4 | Testable: a test or inspection can pass or fail | Yes | Requirements generally include verification methods and corresponding test procedures. For example, FR-06 tests cancellation at 24 hours and 23 hours 59 minutes before an event. |
| 5 | Complete: errors and boundaries (full, past, 24 h) covered | No |Several important boundaries are covered, including event capacity, past events, duplicate registration and the 24-hour cancellation deadline. However, some edge cases remain unclear, such as what happens when an event reaches its exact starting time or when a waiting-list place becomes available after cancellation.|
| 6 | Consistent: no two requirements contradict | No | There are potential inconsistencies in the personal data requirements. FR-20 says a guest’s phone number is stored only when provided, while FR-32 requires deleting participants’ personal data after one year. The privacy table also specifies immediate deletion when phone consent is withdrawn, which needs to be clearly reconciled with the general retention rule. |
| 7 | Feasible: buildable in C++20 with a CLI in two sprints | No | The C++20 core and CLI are feasible, but the overall scope is quite large for two sprints. Features such as offline check-in synchronization, automated reminders, reporting, privacy controls and multiple user roles may be difficult to implement and test within the available time. |
| 8 | Every NFR has a measure and a load or condition | Yes | Most NFRs include measurable targets and conditions. For example, NFR-02 specifies a confirmation time of one second for 95% of scans under 200 arrivals in 10 minutes. However, NFR-10 and NFR-11 do not specify quantitative acceptance criteria or test conditions. |
| 9 | Each personal data field has visibility and retention | Yes | Section 3.6 provides a personal data table specifying visibility, retention and deletion rules for each field. It also identifies data that must not be collected, such as national ID, home address and GPA. |
| 10 | Scope lists what is out of scope | Yes | Section 1.2 clearly identifies out-of-scope features, including payments, chat, room booking, native mobile applications and a production database. |

## 2. Detailed Findings

| ID | Location | Characteristic | Finding | Suggestion | Severity |
|---|---|---|---|---|---|
| R-01 | 3.2 FR-01 | Unambiguous | The term "upcoming events" does not define the exact time boundary. | Define the time boundary for upcoming events. | Minor |
| R-02 | 3.2 FR-09 | Singular | The requirement combines club creation and member-list requirements. | Split the requirement into two separate requirements. | Minor |
| R-03 | 3.2 FR-10 | Singular | The requirement combines club approval/rejection with recording a rejection reason. | Separate the approval decision from rejection-reason recording. | Minor |
| R-04 | 3.2 FR-17 | Complete | The requirement does not explain what happens when a registered participant cancels and a place becomes available. | Define how the first person on the waiting list is handled. | Major |
| R-05 | 3.2 FR-31, 3.6 NFR-07 | Consistent | FR-31 requires organisers to see student email addresses, while NFR-07 specifies that only student IDs are stored. | Clarify whether student email addresses should be collected and stored. | Major |
| R-06 | 3.2 FR-12, 3.6 NFR-09 | Complete | FR-12 requires reminders for registered students but does not explicitly explain how reminders follow the email-consent condition in NFR-09. | Specify how reminders respect the email-consent requirement. | Major |
| R-07 | 3.3 NFR-03, 3.7 CON-04 | Feasible | NFR-03 requires mobile interaction, but CON-04 states that the PWA is modelled only and release 1 provides a CLI. | Clarify whether this requirement applies to a future PWA or the current CLI. | Major |
| R-08 | 3.5 NFR-01 | Unambiguous | The phrase "about 1,500 requests" does not establish an exact testing target. | Specify an exact load, such as 1,500 registration requests within 10 minutes. | Minor |