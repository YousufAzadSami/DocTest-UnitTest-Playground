# CMakeList.txt : CMake project for DocTest-UnitTest-Playground, include source and define
# project specific logic here.
#

# ---------------------------------------------------------------------------
# 1) Build a static library from the code we want to test
# ---------------------------------------------------------------------------
add_library(MathUtilsLib STATIC "MathUtils.cpp" "MathUtils.h")
target_include_directories(MathUtilsLib PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})

if (CMAKE_VERSION VERSION_GREATER 3.12)
  set_property(TARGET MathUtilsLib PROPERTY CXX_STANDARD 20)
endif()

# ---------------------------------------------------------------------------
# 2) Main executable (unchanged, just links the library now)
# ---------------------------------------------------------------------------
add_executable(DocTest-UnitTest-Playground "DocTest-UnitTest-Playground.cpp" "DocTest-UnitTest-Playground.h")
target_link_libraries(DocTest-UnitTest-Playground PRIVATE MathUtilsLib)

if (CMAKE_VERSION VERSION_GREATER 3.12)
  set_property(TARGET DocTest-UnitTest-Playground PROPERTY CXX_STANDARD 20)
endif()

# ---------------------------------------------------------------------------
# 3) Fetch Doctest from GitHub
# ---------------------------------------------------------------------------
include(FetchContent)
FetchContent_Declare(
  doctest
  GIT_REPOSITORY https://github.com/doctest/doctest.git
  GIT_TAG        v2.4.11
)
FetchContent_MakeAvailable(doctest)

# ---------------------------------------------------------------------------
# 4) Test executable
# ---------------------------------------------------------------------------
add_executable(Tests "tests/test_MathUtils.cpp")
target_link_libraries(Tests PRIVATE MathUtilsLib doctest_with_main)

if (CMAKE_VERSION VERSION_GREATER 3.12)
  set_property(TARGET Tests PROPERTY CXX_STANDARD 20)
endif()

# ---------------------------------------------------------------------------
# 5) Register with CTest so `ctest` discovers our tests
# ---------------------------------------------------------------------------
include(CTest)
add_test(NAME MathUtilsTests COMMAND Tests)
