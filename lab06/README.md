# Lab-06 · UML Models (v1.0, 2026-12-30)

The diagrams are created using gicitc.com (version "Lab-06 v1.0" of each).
Their source files and exported SVG diagrams are stored in [docs/diagrams](../docs/diagrams/README.md).

| Diagram or file | Content | Led by |
|-----------------|---------|--------|
| `docs/diagrams/README.md` | Index of all UML diagrams with embedded SVG previews | Tim Rommnea |
| `docs/diagrams/club-hub-use-cases.puml + .svg` | Actors, goals, use cases, one include and one extend relationship | Techsamnang Monyrak |
| `docs/diagrams/club-hub-domain-classes.puml + .svg` | Domain classes, attributes, relationships and multiplicities | Chea Sovannareach |
| `docs/diagrams/register-for-an-event.puml + .svg` | Sequence of interactions for event registration | Techsamnang Monyrak & Pres Samchara |
| `docs/diagrams/check-in-at-the-door.puml + .svg` | Sequence of interactions for event door check-in | Chea Sovannareach |
| `docs/diagrams/registration-life-cycle.puml + .svg` | Registration states and allowed transitions | Pres Samchara |
| `docs/diagrams/monthly-report-sequence.puml + .svg` | Monthly activity report sequence with loop and opt fragments | Tim Rommnea |
| `docs/diagrams/monthly-report-classes.puml + .svg` | ReportService, MonthlyReport, ClubActivity and repository interfaces | Tim Rommnea |
| `docs/diagrams/clubhub-components.puml + .svg` | CLI, core, storage, repository interfaces and CSV files | Tim Rommnea |
| `lab06/use-case-notes.md` | Explanation of the include and extend relationships and their user-story mapping | Techsamnang Monyrak |
| `lab06/consistency.md` | Consistency between actors, goals and user stories | Pres Samchara |
| `lab06/state-table.md` | Registration state transition table | Tim Rommnea |
| `lab06/README.md` | Lab-06 documentation, diagrams and implementation overview | Tim Rommnea |
| `lab06/challenge/notes.md` | Future architecture: REST API, database, authentication, clients and surviving components | Tim Rommnea |
| `include/clubhub/*.hpp` | C++ header files for domain classes and interfaces | Keo Maknioddom |
| `src/*.cpp` | C++ source files implementing the domain logic and operations | Keo Maknioddom |
| `tests/registration_rules_test.cpp` | GoogleTest cases for registration rules and state transitions | Techsamnang Monyrak |

## Inputs reused

| Input | Version / commit |
|-------|------------------|
| `lab05/user-stories.md` | `087ce2e` |
| `lab05/use-case-register.md` | `087ce2e` |
| `lab05/srs.md` | `087ce2e` |
| `lab05/traceability.csv` | `087ce2e` |

## Change log

| Date | Change | Reason |
|------|--------|--------|
| 2026-12-30 | Lab-06 UML models, headers, implementation and tests created | Lab-06 |
| 2026-12-30 | Monthly activity report sequence, class and component diagrams added | Lab-06 optional challenge |
| 2026-12-30 | Future architecture notes added | Lab-06 optional challenge |