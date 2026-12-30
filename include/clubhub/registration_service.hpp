#pragma once

#include <chrono>
#include <string>
#include "clubhub/event_repository.hpp"
#include "clubhub/registration.hpp"
#include "clubhub/registration_repository.hpp"

namespace clubhub {

class RegistrationService {
public:
    RegistrationService(EventRepository& eventRepo,
                        RegistrationRepository& registrationRepo)
        : eventRepo_(eventRepo), registrationRepo_(registrationRepo) {}

    // Used in "Register for an event" sequence diagram
    Registration registerStudent(const std::string& studentId,
                                 int eventId,
                                 std::chrono::sys_seconds now);

    // Additional operations from the case-study brief
    void cancel(int registrationId, std::chrono::sys_seconds now);
    void checkIn(int registrationId);

private:
    EventRepository& eventRepo_;
    RegistrationRepository& registrationRepo_;
};

} // namespace clubhub