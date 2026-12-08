# PDR-001 · Development process for ITC Club Hub
Status: Accepted
Date: 2026-12-08
Deciders: CHEA SOVANNAREACH, KEO MAKNIODDOM, PRES SAMCHARA, TECHSAMNANG MONYRAK, TIM ROMMNEA

## Context
1. Our team consists of 5 members contributing roughly 6 hours per week each, with one Product Owner, a Scrum Master rotating each sprint, and Developers (source: `lab01/team-charter.md`).
2. The client (instructor/TA) is available for approximately 30 minutes per week, which supports structured bi-weekly reviews rather than continuous daily sign-offs (source: Lab-04 Case-Study Brief).
3. The 15-week semester imposes fixed milestones: requirements in Weeks 5–6, UML modelling in Week 7, Midterm Exam and Checkpoint 1 in Week 8, two 2-week sprints in Weeks 9–12, a hardening week in Week 13, and final submission in Week 14 (source: Lab-04 Case-Study Brief).
4. Current requirements are high-level—clubs rely on social media and paper sign-ups, causing overbooking and missing attendance data—so detailed rules (e.g., 24-hour cancellation, waiting list priority) require elicitation and iterative refinement (source: `lab01/problem-statement.md`).
5. The core application is built in C++20 with CMake, GoogleTest, and CSV persistence, requiring a manageable, well-structured workflow suited to our team's experience (source: `lab02/application-type.md` and `lab01/team-charter.md`).

## Options considered
| Option | Weighted score (Task 2) | Pro | Con |
| :--- | :---: | :--- | :--- |
| A. Waterfall | 3.45 | Fits the fixed Weeks 5–8 up-front SRS, UML modelling, and Checkpoint 1 schedule cleanly. | Leaves no room to adjust features after Week 8 if client feedback reveals missing edge cases. |
| B. Incremental delivery | 3.85 | Delivers working C++20 CLI slices in manageable parts while keeping documentation and coordination clear. | Risk of integration problems when combining separately developed increments without frequent feedback loops. |
| C. Scrum-style iterative | 3.65 | High risk reduction through frequent testing, sprint reviews, and backlog reprioritization. | Pure Scrum skips formal up-front SRS and UML phases, which are mandatory for Weeks 5–8 checkpoints. |
| D. No defined process | n/a | Zero ceremony overhead; members can start writing C++ code immediately. | High risk of merge conflicts, missed business rules, unverified code, and an incomplete deliverable in Week 14. |

## Decision
We will use an **Incremental + Scrum-Style Hybrid Process** (delivering functional increments inside two 2-week Scrum-style sprints after an up-front specification and modelling phase) because **Incremental delivery** scored highest in Task 2 (**3.85**), and pairing it with Scrum-style sprint reviews and testing gives us gradual feature delivery alongside regular client feedback and risk reduction.

| Element | Reference practice | Our tailoring | Reason |
| :--- | :--- | :--- | :--- |
| **Up-front work** | Incremental defines core architecture and requirements up front before slicing increments. | Complete SRS and prioritized backlog in Weeks 5–6, UML diagrams in Week 7, and Checkpoint 1 review in Week 8 before Increment 1. | Required by the semester schedule and ensures domain models (`Club`, `Event`, `Registration`) are validated before coding. |
| **Iteration length** | Increments vary by feature size; Scrum sprints run 1 to 4 weeks. | Two fixed 2-week sprint increments: Increment 1 in Sprint 1 (Weeks 9–10) and Increment 2 in Sprint 2 (Weeks 11–12). | Aligns cleanly with the 4-week coding window between Week 8 Checkpoint 1 and Week 13 hardening. |
| **Meetings / Ceremonies** | Daily 15-minute stand-ups plus planning, review, and retrospective. | One weekly synchronous team meeting, async check-ins in team chat, and bi-weekly planning, review (with TA), and retrospective. | Team members work ~6 hours/week alongside other courses, making daily synchronous meetings impractical. |
| **Roles** | Dedicated Product Owner, Scrum Master, and Developers. | One permanent Product Owner; Scrum Master rotates between Sprint 1 and Sprint 2; all members contribute to coding/testing. | Gives multiple members leadership practice while keeping client communication consistent through one PO. |
| **Documents** | Incremental maintains architectural and interface specs across increments. | Maintain lightweight versioned Markdown docs (`srs.md`, `models.md`, `CHANGELOG.md`) alongside C++20 code. | Lab deliverables are graded on both repository documentation and working tested code. |
| **Definition of Done (DoD)** | Increment is integrated, tested, and potentially shippable. | Feature increment compiles cleanly under C++20, passes GoogleTest unit/integration tests in CI, and merges via peer-reviewed PR. | Directly prevents integration issues when combining separate increments and enforces business rule correctness. |
| **Hardening** | Scrum avoids separate hardening sprints, integrating testing into every sprint. | Dedicated 1-week Hardening phase in Week 13 (feature freeze, bug fixes, CLI polish, and demo rehearsal). | Buffers against exam fatigue and ensures a stable, crash-free final demo in Week 14. |

## Consequences
**Positive:**
- Matches our team's experience level by breaking Club Hub into manageable functional increments while preserving clear up-front design.
- Produces a working, tested CLI increment at the end of Sprint 1 (Week 10), reducing the risk of missing the Week 14 deadline.
- Incorporates client feedback from the Sprint 1 review directly into Increment 2 (Sprint 2) without derailing the schedule.

**Negative / risks (with mitigation):**
- *Integration problems across increments:* Separately developed modules (e.g., CSV repositories and `RegistrationService`) may conflict when combined. **Mitigation:** Define interfaces (`EventRepository`, `RegistrationRepository`) in Week 7 UML models and require CI integration tests on every pull request.
- *Only two sprint increments available:* A feature that slips out of Sprint 1 leaves only one remaining sprint to finish. **Mitigation:** Scope Sprint 1 strictly to core `Must` stories (browse events and register) and plan capacity conservatively at 80%.
- *Limited client availability (30 min/week):* Waiting until Friday to clarify an ambiguous rule can block mid-week coding. **Mitigation:** The Product Owner batches questions ahead of the weekly 30-minute TA slot and records decisions immediately in `lab05/srs.md`.

## Process diagram (source: `lab04/process.mmd`)
```mermaid
flowchart TD
  S([Start · Week 4 PDR-001 Accepted]) --> REQ[Elicitation and SRS · Weeks 5-6 · PO and whole team]
  REQ --> MOD[UML Domain Modelling · Week 7 · Tech Lead and Developers]
  MOD --> CP1{Checkpoint 1 Review · Week 8 · Client and Team}
  CP1 -- changes needed --> REQ
  CP1 -- approved --> B[(Product Backlog · PO)]
  B --> P[Sprint Planning · Mon Wk 9 or Wk 11 · Whole Team]
  P --> D[Develop and Test · 2 Weeks · Developers and QA]
  D --> R[Sprint Review and Demo · Fri Wk 10 or Wk 12 · Client and PO]
  R --> RE[Retrospective · Fri Wk 10 or Wk 12 · Scrum Master]
  RE --> Q{Another sprint?}
  Q -- yes --> P
  Q -- no --> H[Hardening and Bug Fixes · Week 13 · Whole Team]
  H --> SUB([Submission and Final Demo · Week 14 · Whole Team])
  R -. new or changed stories .-> B