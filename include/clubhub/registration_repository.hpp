#pragma once

#include <optional>
#include <string>
#include "clubhub/registration.hpp"

namespace clubhub {

class RegistrationRepository {
public:
    virtual ~RegistrationRepository() = default;

    // Used in "Register for an event" sequence diagram
    virtual std::optional<Registration> findActive(const std::string& studentId,
                                                   int eventId) const = 0;
    virtual int countActive(int eventId) const = 0;
    virtual void save(const Registration& registration) = 0;
};

} // namespace clubhub