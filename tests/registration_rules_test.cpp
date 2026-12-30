// tests/registration_rules_test.cpp
#include <gtest/gtest.h>

#include "clubhub/registration_rules.hpp"

using clubhub::next;
using clubhub::RegistrationStatus;
using clubhub::Trigger;

TEST(RegistrationRules, WaitlistedBecomesRegisteredWhenSeatFreed) {
  EXPECT_EQ(next(RegistrationStatus::Waitlisted, Trigger::SeatFreed),
            RegistrationStatus::Registered);
}

TEST(RegistrationRules, CheckedInCannotBeCancelled) {
  EXPECT_THROW(next(RegistrationStatus::CheckedIn, Trigger::Cancel),
               clubhub::IllegalTransition);
}

// TODO: the three other legal transitions
TEST(RegistrationRules, WaitlistedCanBeCancelled) {
  EXPECT_EQ(next(RegistrationStatus::Waitlisted, Trigger::Cancel),
            RegistrationStatus::Cancelled);
}

TEST(RegistrationRules, RegisteredCanBeCancelled) {
  EXPECT_EQ(next(RegistrationStatus::Registered, Trigger::Cancel),
            RegistrationStatus::Cancelled);
}

TEST(RegistrationRules, RegisteredCanCheckIn) {
  EXPECT_EQ(next(RegistrationStatus::Registered, Trigger::CheckIn),
            RegistrationStatus::CheckedIn);
}

// TODO: two more illegal ones
TEST(RegistrationRules, CancelledCannotCheckIn) {
  EXPECT_THROW(next(RegistrationStatus::Cancelled, Trigger::CheckIn),
               clubhub::IllegalTransition);
}

TEST(RegistrationRules, WaitlistedCannotCheckIn) {
  EXPECT_THROW(next(RegistrationStatus::Waitlisted, Trigger::CheckIn),
               clubhub::IllegalTransition);
}

// TODO: Registration::cancel less than 24 h before the start
TEST(Registration, CancelLessThan24hBeforeStartThrows) {
  const std::chrono::sys_seconds registeredAt{};
  const std::chrono::sys_seconds eventStart = registeredAt + std::chrono::hours(48);
  const std::chrono::sys_seconds tooLateNow = eventStart - std::chrono::hours(23);

  clubhub::Registration reg(1, 101, "e20230001", registeredAt);
  EXPECT_THROW(reg.cancel(tooLateNow, eventStart), clubhub::RegistrationError);
}