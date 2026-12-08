# Lab-04 · Software Development Processes · Team clubhub--team1-

## Files of this lab
| File | Task | Description |
| :--- | :---: | :--- |
| `fundamental-activities.md` | 1 | Maps the four fundamental activities, ISO/IEC/IEEE 12207 processes, and feedback loops to Club Hub. |
| `scores/*.md` | 2 | Individual process-model scores committed independently by all five team members before discussion. |
| `process-comparison.md` | 2 | Weighted team comparison of Waterfall (3.45), Incremental (3.85), and Scrum-style (3.65) with sensitivity check. |
| `process-decision.md`, `process.mmd` | 3 | PDR-001 documenting our Incremental + Scrum-style hybrid process, tailoring table, risks, and Mermaid diagram. |
| `iteration-plan.md` | 4 | Mermaid Gantt chart for weeks 5–14 aligned with the semester schedule, sprint goals, and team capacity. |
| `reuse-inventory.md` | 5 | Make-or-reuse evaluation across eight Club Hub needs, licence compatibility check, and CTest verification output. |
| `../CMakeLists.txt` | 5 | Configures C++20 and fetches pinned `googletest` (`v1.17.0`) and `rapidcsv` (`v8.84`) via `FetchContent`. |
| `../tests/csv_smoke_test.cpp`, `../tests/data/events.csv` | 5 | GoogleTest smoke test verifying CSV parsing of event titles and capacities through `rapidcsv`. |

## Inputs reused
| Input | File | Version (commit) |
| :--- | :--- | :---: |
| Team charter | `lab01/team-charter.md` | `[85c9914]` |
| Problem statement | `lab01/problem-statement.md` | `[85c9914]` |
| Application type | `lab02/adr-001-application-type.md` | `[85c9914]` |
| Repository licence | `LICENSE` | `[85c9914]` |

## Dependencies added (`CMakeLists.txt`)
| Dependency | Version / Tag | Licence | Purpose |
| :--- | :---: | :---: | :--- |
| `googletest` | `v1.17.0` | BSD-3-Clause | Unit and integration testing framework (`GTest::gtest_main`) |
| `rapidcsv` | `v8.84` | BSD-3-Clause | Header-only CSV reader/writer for event and registration storage |

## Change log
| Date | Change | By |
| :--- | :--- | :--- |
| 2026-12-08 | Lab-04: mapped fundamental activities, scored process models, accepted PDR-001, planned weeks 5–14, and verified `googletest` + `rapidcsv` smoke test. | TECHSAMNANG MONYRAK |