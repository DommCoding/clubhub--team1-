# Reuse Inventory · Team 1 · v1.0

## Make-or-Reuse Decisions

| Need | Options considered | Decision | Reason | Licence | Pinned version | Evidence project is maintained (last release) |
| :--- | :--- | :--- | :--- | :--- | :--- | :--- |
| Unit testing | GoogleTest, Catch2, custom test macros | Reuse | Standard C++ test framework with CTest integration (`gtest_discover_tests`) | BSD-3-Clause | `v1.17.0` | Released on GitHub (`google/googletest` tag `v1.17.0`, May 2025) |
| File storage (CSV) | `rapidcsv`, `fast-cpp-csv-parser`, custom CSV parser | Reuse | Header-only C++ library matching the CSV storage fallback and avoiding custom parsing bugs | BSD-3-Clause | `v8.84` | Released on GitHub (`d99kris/rapidcsv` tag `v8.84`, Oct 2024) |
| Date and time (24-hour rule) | C++20 `std::chrono`, Howard Hinnant `date`, custom timestamp math | Reuse | Built into C++20 standard library (`<chrono>`), safe time-point arithmetic for the 24h cancellation rule | Compiler / ISO C++20 | C++20 stdlib | Actively maintained via GCC 15.2.0 / ISO C++20 standard |
| CLI input handling | `CLI11`, `cxxopts`, `std::getline` + `std::istringstream` | Build | CLI menu/command loop is small and straightforward without external argument-parsing overhead | Repository licence (`All rights reserved`) | N/A (in-repo) | Maintained directly in `clubhub` |
| Registration rules | No external library fits Club Hub business rules | Build | Enforces domain-specific rules: event capacity, no duplicate registration, 24h cancellation cutoff, no past events | Repository licence (`All rights reserved`) | N/A (in-repo) | Maintained directly in `clubhub` |
| Reminders | SMTP/email library, console/file notification stub | Defer | Notifications/reminders are not needed for the initial C++20 CLI core and are deferred to a later iteration | N/A | N/A | Deferred |
| Monthly report | CSV/PDF report library, simple summary formatter | Build | Simple aggregation over registration/attendance records in C++ is sufficient for club admin reports | Repository licence (`All rights reserved`) | N/A (in-repo) | Maintained directly in `clubhub` |
| Logging | `spdlog`, `plog`, lightweight `std::cerr`/file log helper | Defer | Heavy logging dependency is unnecessary for the CLI smoke/core build; deferred unless needed | N/A | N/A | Deferred |

## Licence Check

* **Repository licence (`LICENSE`):** `All rights reserved` (proprietary repository).
* **Reused dependencies (`googletest` `v1.17.0` and `rapidcsv` `v8.84`):** Both use the **BSD-3-Clause** permissive licence, which allows reuse and linking in a proprietary (`All rights reserved`) repository provided copyright notices and warranty disclaimers are preserved.
* **GPL requirement comparison:** A **GPL** library imposes strong copyleft—if we linked a GPL library into `clubhub`, we would be required to distribute the combined work under the GPL licence, conflicting with a proprietary `All rights reserved` policy.

## Verification

* **Compiler & CMake versions:** GNU C++ 15.2.0 (`C:/msys64/ucrt64/bin/g++.exe`), CMake >= 3.28 (MinGW Makefiles generator)
* **Clean build and CTest output:**

    $ cmake -S . -B build -G "MinGW Makefiles" -DCMAKE_CXX_COMPILER=g++ && cmake --build build && ctest --test-dir build --output-on-failure
    -- The CXX compiler identification is GNU 15.2.0
    -- Configuring done (30.9s)
    -- Generating done (0.1s)
    -- Build files have been written to: C:/Users/MSI/itc-club-hub/build
    [ 20%] Built target gtest
    [ 40%] Built target gtest_main
    [ 60%] Built target csv_smoke_test
    [ 80%] Built target gmock
    [100%] Built target gmock_main
    Test project C:/Users/MSI/itc-club-hub/build
        Start 1: CsvSmokeTest.ReadEventTitlesAndCapacities
    1/1 Test #1: CsvSmokeTest.ReadEventTitlesAndCapacities ...   Passed    0.06 sec

    100% tests passed out of 1

    Total Test time (real) =   0.21 sec