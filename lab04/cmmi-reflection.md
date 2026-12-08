# CMMI Reflection – Team ITC clubhub--team1-

## Where we are today (Level 1 – Initial) and the evidence

Our team currently considers itself to be at **CMMI Maturity Level 1 (Initial)**. At this level, work can be completed, but the process is not yet fully standardized or consistently followed by every team member. We have made progress in documenting requirements, designing the system, writing code, and testing important features. However, we still need to improve how we manage and review our work throughout the project.

In Lab-01, we started by understanding the ITC Club Hub problem and identifying the needs of its users, including students, club leaders, organisers, and administrators. This gave our team an initial understanding of the system's purpose and expected features.

In Lab-02, we documented six Quality Attribute Scenarios (QAS). For example, QAS-01 defines an availability target of at least 99.5% per month, while QAS-02 addresses check-in performance when 200 students arrive within 10 minutes under weak Wi-Fi conditions. These scenarios show that we are beginning to define measurable quality expectations.

In Lab-03, we worked on privacy and implementation. The Student class protects optional phone information through SMS consent methods. We also added validation for student information and created tests for student privacy and console output. Our Git history contains commits for these implementation tasks.

These examples show that our team has started using documented requirements, version control, and automated testing. However, we have not yet demonstrated that all team members consistently follow one agreed review and development process. Therefore, Level 1 is a reasonable assessment of our current maturity.

## The practice area we adopt now and why

We choose **Peer Reviews** as the CMMI practice area to adopt during Sprint 1.

Peer reviews are important because one developer may overlook mistakes in code, requirements, or documentation. Having another team member review the work before it is merged can help us find problems earlier and improve the quality of ITC Club Hub.

This practice is especially useful for important business rules, such as preventing duplicate registrations, checking event capacity, and enforcing the 24-hour cancellation deadline.

## Three actions (who, from when)

1. **Review every pull request:** Starting in Sprint 1, every pull request must be reviewed by at least one other team member before it is merged. The developer who creates the pull request is responsible for requesting a review.

2. **Use a review checklist:** Developers will check naming, code readability, requirements, error handling, and relevant tests. The reviewer must confirm that the changes do not break existing functionality.

3. **Resolve review comments:** The developer must fix important issues or explain why a suggested change is unnecessary. The reviewer confirms that the issues have been addressed before approving the pull request.

The Scrum Master will help the team follow these actions and remind members to complete reviews.

## How we measure it (metric, target) and when we check

We will measure our progress using the **Peer Review Coverage** metric:

Peer Review Coverage = (Number of merged pull requests with at least one approval / Total number of merged pull requests) × 100%

Our target is **100% of merged pull requests having at least one approval** during Sprint 1.

We will collect the information from GitHub pull requests and review approvals. At the **Sprint 1 retrospective in Week 10**, the team will check the result, discuss any difficulties, and decide whether the review process needs improvement.

By adopting Peer Reviews, our team expects to find defects earlier, improve collaboration, and build a more consistent software development process for ITC Club Hub.