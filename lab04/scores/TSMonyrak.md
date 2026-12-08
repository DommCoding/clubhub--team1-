# Three process models score · TSMonyrak · Individual scoring

Scale: 1 = fits Club Hub badly on this criterion, 5 = fits very well.

| Criterion              | Waterfall | Incremental | Scrum-style |
|------------------------|----------:|------------:|------------:|
| Requirements stability | 2 | 4 | 4 |
| Client availability    | 4 | 4 | 3 |
| Team experience        | 4 | 4 | 3 |
| Deadline (week 14)     | 2 | 4 | 4 |
| Risk                   | 2 | 4 | 5 |

## Reasons for my scores
- **Requirements stability:** Detailed business rules (such as the 24-hour cancellation deadline and waiting list priority) still need elicitation and review, so rigid Waterfall fits poorly compared to Incremental and Scrum-style approaches.
- **Client availability:** With the client available only 30 minutes per week, Waterfall and Incremental models fit well because they rely on scheduled milestones rather than frequent daily check-ins.
- **Team experience:** Our team has solid Git/GitHub habits but limited experience running full Scrum sprints, making Waterfall and structured Incremental steps easier to coordinate initially.
- **Deadline (week 14):** Incremental and Scrum-style delivery ensure we have a working, tested C++20 CLI slice ready before Week 14, whereas Waterfall risks leaving integration until too late.
- **Risk:** Scrum-style and Incremental approaches catch integration bugs and rule misunderstandings early through bi-weekly reviews and GoogleTest runs, whereas Waterfall delays validation.