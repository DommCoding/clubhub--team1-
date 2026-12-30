#include "clubhub/registration.hpp"

#include <chrono>
#include <utility>

namespace clubhub {

Registration::Registration(int id,
                           int eventId,
                           std::string studentId,
                           std::chrono::sys_seconds registeredAt)
    : id_(id),
      eventId_(eventId),
      studentId_(std::move(studentId)),
      status_(RegistrationStatus::Registered),
      registeredAt_(registeredAt) {}

void Registration::cancel(std::chrono::sys_seconds now,
                          std::chrono::sys_seconds eventStart) {
    // BR-03: cancellation closes 24 hours before the start
    if (eventStart - now < std::chrono::hours(24)) {
        throw RegistrationError(
            "Cancellation closes 24 hours before the event starts (BR-03).");
    }
    status_ = RegistrationStatus::Cancelled;
}

void Registration::checkIn() {
    if (status_ != RegistrationStatus::Registered) {
        throw RegistrationError(
            "Only a Registered student can be checked in.");
    }
    status_ = RegistrationStatus::CheckedIn;
}

} // namespace clubhub