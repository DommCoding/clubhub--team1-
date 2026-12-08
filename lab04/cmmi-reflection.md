# CMMI Reflection – Team ITC clubhub--team1-

## 1. Where We Are Today (Level 1 – Initial) and the Evidence

Based on our team's current development activities, we believe that we are operating at **CMMI Maturity Level 1 – Initial**.

At this level, team members complete their work through individual effort and teamwork, but the development process is not yet fully standardized or consistently measured.

Our repository provides evidence of our current software development practices. We have organized our project into different laboratory folders, including Lab 01, Lab 02, Lab 03, and Lab 04. We also use Git and GitHub to manage source code, track changes, and collaborate with other team members.

In Lab 02, our team created Quality Attribute Scenarios (QAS) to describe important system requirements, including availability and check-in performance. In Lab 0

3, we worked on student privacy, implemented C++ source files, and created unit tests using GoogleTest.

These activities demonstrate that our team understands some important software engineering practices. However, we still need to improve how consistently we follow our development process. For example, we need a clear process for reviewing code, checking changes, and ensuring that documentation and tests are completed before merging work.

Therefore, Level 1 is a reasonable informal assessment of our current process. This is a team self-assessment, not an official CMMI appraisal.

## 2. The Practice Area We Adopt Now and Why

Our team will adopt the **Peer Reviews (PR)** practice area starting from Sprint 1 (Weeks 9–10).

Peer Reviews means that team members examine each other's work before accepting changes into the shared project.

We selected this practice because it helps identify mistakes early, improves code quality, and encourages communication between developers.

For example, when a developer implements the registration or cancellation features, another team member should review the code, check the related requirements, and verify that the tests are meaningful before the changes are merged.

This practice is suitable for our team because we already use Git and GitHub. We can use GitHub Pull Requests and code review features without needing additional tools.

## 3. Three Concrete Actions

**Action 1: Require Pull Request Reviews**
- Responsible: All developers and the team leader.
- Start: Sprint 1, Week 9.
- Every developer must create a Pull Request before merging changes into the shared branch.
- At least one other team member must review and approve each Pull Request.

**Action 2: Create a Review Checklist**
- Responsible: Team leader.
- Start: Sprint 1, Week 9.
- Create a checklist covering code correctness, naming conventions, requirement traceability, unit tests, and documentation.
- Reviewers must use this checklist before approving changes.

**Action 3: Fix Review Comments**
- Responsible: The developer who creates the Pull Request.
- Start: Sprint 1, Week 9.
- Developers must address important review comments before merging.
- Reviewers must check that requested changes have been completed.

## 4. How We Measure It and When We Check

We will measure the percentage of merged Pull Requests that receive at least one approval from another team member before merging.

**Measurement formula:**

Peer Review Rate = (Merged Pull Requests with at least one approval / Total merged Pull Requests) × 100

**Target:** 100% of merged Pull Requests must receive at least one peer approval before merging.

**Evidence:** GitHub Pull Request history, approval records, and review comments.

**Check time:** Sprint 1 retrospective at the end of Week 10.

During the retrospective, our team will examine the Pull Request history and calculate whether we achieved the target.

If we do not reach 100%, we will discuss the problems and identify improvements for the next sprint.

## Conclusion

Our team has already started using software engineering practices such as version control, documentation, and unit testing. However, we need a more consistent process to improve collaboration and software quality.

By adopting Peer Reviews in Sprint 1, we aim to reduce mistakes, improve communication, and ensure that important changes are checked before becoming part of our project.