#pragma once

#include <string>
#include <vector>

namespace clubhub {

enum class ClubStatus {
    Pending,
    Approved,
    Rejected
};

class Event;

class Club {
public:
    Club(int id, std::string name, std::string description, ClubStatus status);

    int id() const { return id_; }
    const std::string& name() const { return name_; }
    const std::string& description() const { return description_; }
    ClubStatus status() const { return status_; }

    void approve();
    void publish(Event event);

private:
    int id_;
    std::string name_;
    std::string description_;
    ClubStatus status_;
    std::vector<Event> events_;
};

}