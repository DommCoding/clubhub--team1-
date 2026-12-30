#pragma once

#include <chrono>
#include <string>

namespace clubhub {

class Event {
public:
    Event(int id,
          std::string title,
          std::chrono::sys_seconds start,
          std::string location,
          int capacity,
          std::string description);

    bool isInPast(std::chrono::sys_seconds now) const;

    int id() const { return id_; }
    const std::string& title() const { return title_; }
    std::chrono::sys_seconds start() const { return start_; }
    const std::string& location() const { return location_; }
    int capacity() const { return capacity_; }
    const std::string& description() const { return description_; }

private:
    int id_;
    std::string title_;
    std::chrono::sys_seconds start_;
    std::string location_;
    int capacity_;
    std::string description_;
};

}