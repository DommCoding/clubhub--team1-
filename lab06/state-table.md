# Registration Life Cycle – State Table

This table defines the allowed and illegal transitions of a Registration based on the Registration life cycle state machine.

| Current State | seatFreed | cancel | checkIn |
|---|---|---|---|
| Registered | Illegal | Cancelled (if start - now >= 24 h) | CheckedIn |
| Waitlisted | Registered | Cancelled (if start - now >= 24 h) | Illegal |
| Cancelled | Illegal | Illegal | Illegal |
| CheckedIn | Illegal | Illegal | Illegal |

## Transition Rules

### 1. Registered
- `checkIn` → CheckedIn
- `cancel` → Cancelled, only if the event starts at least 24 hours later.
- `seatFreed` → Illegal.

### 2. Waitlisted
- `seatFreed` → Registered, when a seat becomes available.
- `cancel` → Cancelled, only if the event starts at least 24 hours later.
- `checkIn` → Illegal.

### 3. Cancelled
- All transitions are illegal because the registration has already been cancelled.

### 4. CheckedIn
- All transitions are illegal because the registration has already been checked in.

## Notes

- `seat free`: A seat is available for registration.
- `event full`: No seats are available, so a new registration becomes Waitlisted.
- `start - now >= 24 h`: Cancellation is allowed only when at least 24 hours remain before the event starts.
- `register` is an initial transition that creates either a Registered or Waitlisted registration, depending on seat availability.
- `Cancelled` and `CheckedIn` are final states.