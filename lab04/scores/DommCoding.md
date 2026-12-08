# Individual Process Scores · <DommCoding>

Scale: 1 = fits Club Hub badly on this criterion, 5 = fits very well.

| Criterion               | Waterfall | Incremental | Scrum-style | Justification |
|-------------------------|----------:|------------:|------------:|---------------|
| Requirements stability  |         2 |           4 |           5 | Core rules are fixed, but client feedback in weeks 5–12 will refine CLI details and "Should" features like the waiting list. |
| Client availability     |         2 |           3 |           4 | The TA is available 30 min/week, which fits two-week sprint reviews much better than a single sign-off. |
| Team experience         |         3 |           3 |           4 | Learning C++20, GoogleTest, and CMake together makes short feedback loops safer than big-bang integration. |
| Deadline (week 14)      |         2 |           4 |           5 | Fixed gates at Week 8 (Checkpoint 1) and Week 14 require working slices early so we don't fail integration at the end. |
| Risk                    |         2 |           4 |           5 | Delivering working increments every 2 weeks catches C++ build and schedule issues early. |

## Reasons for my scores

- **Requirements stability (Waterfall: 2, Incremental: 4, Scrum-style: 5):** Although the core business rules (capacity, no duplicates, 24-hour cancellation) are already clear in the brief, elicitation runs through Week 6 and the waiting list is a *Should* feature. Scrum-style and Incremental handle evolving CLI details much better than Waterfall.
- **Client availability (Waterfall: 2, Incremental: 3, Scrum-style: 4):** Our TA client is available for about 30 minutes per week. That is not enough for daily feedback, so a 2-week Scrum review cadence is ideal—whereas Waterfall's single end-of-semester sign-off wastes those weekly touchpoints.
- **Team experience (Waterfall: 3, Incremental: 3, Scrum-style: 4):** Our 5-member team has limited experience building C++20 projects with CMake and GoogleTest (~6 hours/week each). Short Scrum sprints help us uncover build and testing blockers early instead of discovering them in Week 13.
- **Deadline (week 14) (Waterfall: 2, Incremental: 4, Scrum-style: 5):** With hard gates at Week 8 (Checkpoint 1) and Week 14 (final demo), we cannot risk waiting until the end to integrate. Iterative delivery guarantees a working demoable slice after Sprint 1 (Week 10) and Sprint 2 (Week 12).
- **Risk (Waterfall: 2, Incremental: 4, Scrum-style: 5):** Limited weekly student capacity (~30 team hours/week) creates a high risk of schedule slippage. Breaking work into two-week increments with clear exit criteria makes progress visible and lowers the chance of failing final integration.