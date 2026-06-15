#pragma once

#include <string>

namespace geo {

// Every fallible lib/ API returns Status / StatusOr<T> instead of throwing
// (CONTRIBUTING.md "Error handling in lib/").
struct Status {
    bool ok;
    std::string message;
};

template <typename T>
struct StatusOr {
    Status status;
    T value;
};

}  // namespace geo
