# Conflicts · ITC Club Hub
Version 0.1 · 2026-12-15 · Team <clubhub--team1->

## C1 · Phone number: mandatory or optional
- **Positions:**
  - *Organiser:* "Make the phone number mandatory, we must be able to call no-shows."
  - *Student representative (and Lab-03 data inventory):* "The phone number stays optional; collect only what is needed."
- **Interests:**
  - *Organiser:* Wants a direct, immediate way to contact registered students who have not arrived at the event so empty seats can be released or confirmed.
  - *Student representative:* Wants to protect student privacy (data minimization) and keep registration fast without requiring personal phone numbers.
- **Options:**
  - **(a)** Make the phone number mandatory for all registrations.
  - **(b)** Keep the phone number optional during registration, and rely on automated reminders (`FR-08`) plus check-in cutoffs to manage no-shows.
  - **(c)** Keep the phone number optional on the student profile, but allow organisers to make it mandatory for selected events.
- **Decision:** Option (b) — Keep the phone number optional.
- **Rationale:** The Lab-03 data inventory specifies phone numbers as optional to enforce data minimization, and mandatory phone entry slows down the under-60-second registration target (`NFR-02`). Automated reminders (`FR-08`) address no-shows without compromising student privacy.
- **Requirements created or changed:** `UR-11`, `FR-17`, `NFR-06`
- **Agreed by:** client (as organiser and student representative), 2026-12-15

## C2 · Cancellation deadline: until event start or 48 hours before
- **Positions:**
  - *Club president:* "Let students cancel until the event starts; flexibility attracts people."
  - *Organiser:* "Close cancellation 48 hours before; we order food and print badges two days ahead."
- **Interests:**
  - *Club president:* Wants to maximize sign-ups by lowering the commitment barrier for students whose schedules change last minute.
  - *Organiser:* Wants an accurate headcount early enough to avoid wasting budget on food and printed materials for no-shows.
- **Options:**
  - **(a)** Allow cancellations right up until the event start time.
  - **(b)** Close cancellations 48 hours before the event starts.
  - **(c)** Close cancellations 24 hours before the event starts (baseline rule in brief), paired with a waiting list (`Should`) to fill freed seats.
- **Decision:** Option (c) — Close cancellations 24 hours before the event starts.
- **Rationale:** The 24-hour cutoff is the standard business rule in the case-study brief and balances both needs: students retain flexibility up to the day before, while organisers get a 24-hour window to finalize logistics and promote waitlisted students (`FR-16`).
- **Requirements created or changed:** `UR-03`, `FR-06`, `FR-07`, `FR-16`
- **Agreed by:** client (as club president and organiser), 2026-12-15

## C3 · Event publishing: administrator pre-approval or immediate publishing
- **Positions:**
  - *Administrator:* "I want to approve every event before it becomes visible."
  - *Club leaders:* "We must be able to publish on the same day; approval takes a week."
- **Interests:**
  - *Administrator:* Wants to prevent unauthorized groups from posting spam or unapproved activities under the university's name.
  - *Club leaders:* Need speed and autonomy to announce timely workshops or club sessions without administrative bottlenecks.
- **Options:**
  - **(a)** Require administrator approval for every single event before publication.
  - **(b)** Allow any user to publish events immediately without any approval.
  - **(c)** Require administrator approval once at the **club** level (`ClubStatus::Approved`), after which approved clubs publish events immediately while administrators monitor activity via monthly reports.
- **Decision:** Option (c) — Only approved clubs can publish events (`FR-11`), and once approved (`FR-10`), they publish immediately without per-event approval.
- **Rationale:** This directly follows the case-study brief's business rule ("only approved clubs can publish events"). Vetting the club once protects the university from unauthorized activity, eliminates the one-week delay for active clubs, and reduces the administrator's workload.
- **Requirements created or changed:** `UR-05`, `UR-06`, `UR-07`, `FR-09`, `FR-10`, `FR-11`
- **Agreed by:** client (as administrator and club leader), 2026-12-15