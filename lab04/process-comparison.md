# Process comparison · clubhub--team1- · v1.0

Scale: 1 = fits Club Hub badly on this criterion, 5 = fits very well.

Scale: 1 = fits Club Hub badly, 5 = fits very well.

| Criterion              | Weight | Waterfall | Incremental | Scrum-style | Justification |

|------------------------|-------:|----------:|------------:|------------:|---------------|

| Requirements stability | 20 | 4 | 4 | 3 | Requirements may change during development, so flexibility is useful. |

| Client availability    | 15 | 4 | 3 | 3 | The client has limited availability, making frequent feedback difficult. |

| Team experience        | 20 | 4 | 4 | 3 | The team needs a manageable approach with clear tasks and coordination. |

| Deadline (week 14)     | 25 | 3 | 4 | 4 | Gradual development and testing can help the team meet the deadline. |

| Risk                   | 20 | 2 | 4 | 5 | Frequent testing helps identify problems earlier. |

| **Weighted score**     | **100** | **3.45** | **3.85** | **3.65** | |                             |

## Why these weights
- Requirements stability (20): Requirements may change during development, affecting design and implementation.
- Client availability (15): Client feedback is important, but constant availability cannot be assumed.
- Team experience (20): The development approach should match the team's technical experience.
- Deadline (25): Completing the project by week 14 is a major priority.
- Risk (20): Identifying problems early can prevent delays and major errors.

## Calculation for one model
Incremental delivery:
(20 × 4 + 15 × 3 + 20 × 4 + 25 × 4 + 20 × 4) / 100
= (80 + 45 + 80 + 100 + 80) / 100
= 385 / 100
= 3.85
## Sensitivity check
We moved 10 points from the heaviest criterion (Deadline: 25) to the lightest criterion (Client availability: 15).
New weights:
- Requirements stability: 20
- Client availability: 25
- Team experience: 20
- Deadline: 15
- Risk: 20

After recalculating all three models, we will check whether the winning model changes.
## Conclusion
Incremental delivery received the highest weighted score in our comparison. It allows the team to develop Club Hub in smaller functional parts, making it easier to test and improve each feature. However, the team must manage integration problems when combining separately developed features. A hybrid approach combining Incremental delivery with Scrum-style iterations could be more suitable because it allows gradual development alongside regular testing and improvement.