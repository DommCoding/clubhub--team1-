#pragma once

#include <optional>
#include <string>

namespace clubhub {

class Student {
public:
    Student(std::string studentId,
            std::string name,
            std::string email,
            std::optional<std::string> phone = std::nullopt);

    const std::string& studentId() const { return studentId_; }
    const std::string& name() const { return name_; }
    const std::string& email() const { return email_; }
    const std::optional<std::string>& phone() const { return phone_; }

private:
    std::string studentId_;
    std::string name_;
    std::string email_;
    std::optional<std::string> phone_; // phone: string [0..1]
};

} // namespace clubhub