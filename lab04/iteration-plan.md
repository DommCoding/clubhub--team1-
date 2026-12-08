# Iteration plan (weeks 5 to 14) · Team <clubhub--team1-> · v1.0

## Semester Gantt chart

```mermaid
gantt
  title ITC Club Hub · iteration plan weeks 5 to 14
  dateFormat YYYY-MM-DD
  axisFormat %d %b
  tickInterval 1week
  weekday monday
  excludes weekends

  section Requirements
    Elicitation interview with the client :req1, 2026-10-05, 5d
    SRS and product backlog               :req2, after req1, 5d

  section Models
    UML diagrams                          :mod1, 2026-10-19, 5d

  section Checkpoint
    Midterm exam week                     :crit, exam, 2026-10-26, 5d
    Checkpoint 1                          :milestone, cp1, 2026-10-30, 0d

  section Sprint 1
    Sprint 1 planning                     :milestone, s1_plan, 2026-11-02, 0d
    Sprint 1 development                  :s1_dev, 2026-11-02, 10d
    Sprint 1 review and retrospective     :milestone, s1_rev, 2026-11-13, 0d

  section Sprint 2
    Sprint 2 planning                     :milestone, s2_plan, 2026-11-16, 0d
    Sprint 2 development                  :s2_dev, 2026-11-16, 10d
    Sprint 2 review and retrospective     :milestone, s2_rev, 2026-11-27, 0d

  section Hardening
    Bug fixes, testing and feature freeze :hard1, 2026-11-30, 5d

  section Submission
    Submission and demo                   :milestone, sub1, 2026-12-11, 0d

  section Labs
    Lab-05 Requirements                   :lab05, 2026-10-05, 10d
    Lab-06 UML Models                     :lab06, 2026-10-19, 5d
    Lab-07 Architecture & Design          :lab07, 2026-11-02, 5d
    Lab-08 Implementation & CI            :lab08, 2026-11-09, 5d
    Lab-09 Testing & Verification         :lab09, 2026-11-16, 5d
    Lab-10 Integration & System Test      :lab10, 2026-11-23, 5d
    Lab-11 Release & Hardening            :lab11, 2026-11-30, 5d
```

## Iteration goals and capacity

Capacity formula (per 2-week sprint): $\text{members} \times \text{hours per week} \times 2\text{ weeks} \times 0.8 = 5 \times 6 \times 2 \times 0.8 = 48\text{ h}$.

| Iteration | Weeks | Goal | Candidate features | Capacity | Exit criterion |
|-----------|-------|------|--------------------|----------|----------------|
| **Requirements** | 5–6 | Capture client needs and baseline a prioritised product backlog for Club Hub. | Client interview notes, functional and non-functional requirements, initial user stories | 5 × 6 × 2 × 0.8 = 48 h | SRS and prioritised backlog committed in `lab05/` and reviewed with the TA. |
| **Models** | 7 | Model the static structure and key workflows of Club Hub before coding. | Use-case, class (`Club`, `Event`, `Student`, `Registration`, `RegistrationService`), and sequence diagrams | 5 × 6 × 1 × 0.8 = 24 h | UML diagrams committed in `lab06/` and consistent with the SRS. |
| **Checkpoint 1** | 8 | Pause feature work for midterm exams and pass the Week 8 requirements and design gate. | Requirements and UML review package (no coding sprint scheduled during exam week) | 0 h (midterm exam week) | Checkpoint 1 passed on Friday with TA feedback recorded. |
| **Sprint 1** | 9–10 | Deliver a working CLI slice where clubs publish events and students browse and register. | Club registration and approval, event creation, browse events, student registration (capacity and no-duplicate rules), CSV persistence | 5 × 6 × 2 × 0.8 = 48 h | Core Must stories demoed to the TA at Sprint 1 review; all GoogleTest unit tests green in CI. |
| **Sprint 2** | 11–12 | Complete cancellation, door check-in, reporting, and priority Should features. | Cancel registration (24-hour rule), event reminders, door check-in and attendance, monthly report, waiting list (*Should*) | 5 × 6 × 2 × 0.8 = 48 h | Remaining Must stories (and feasible Should stories) demoed to the TA; CI green across all modules. |
| **Hardening** | 13 | Stabilise the codebase under a strict feature freeze and prepare release documentation. | End-to-end CLI testing, bug fixes only, clean-checkout build verification, user/demo guide | 5 × 6 × 1 × 0.8 = 24 h | Zero critical bugs, clean CMake + CTest build passes, demo script rehearsed. |
| **Submission** | 14 | Deliver the final repository and present the live Club Hub demonstration. | Final release tag, completed deliverables, live CLI presentation | Milestone (0 h dev) | Repository submitted on time and final demo completed in Week 14. |