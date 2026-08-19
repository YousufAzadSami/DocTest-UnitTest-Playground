#include "doctest/doctest.h"
#include "../MathUtils.h"
#include <stdexcept>

// ============================================================
// TEST CASE 1: Free functions - basic arithmetic
// ============================================================
TEST_CASE("add returns the sum of two integers")
{
    CHECK(add(1, 2) == 3);
    CHECK(add(-1, -1) == -2);
    CHECK(add(0, 0) == 0);
    CHECK(add(100, -50) == 50);
}

TEST_CASE("subtract returns the difference of two integers")
{
    CHECK(subtract(5, 3) == 2);
    CHECK(subtract(0, 0) == 0);
    CHECK(subtract(-1, -1) == 0);
    CHECK(subtract(10, 20) == -10);
}

TEST_CASE("multiply returns the product of two integers")
{
    CHECK(multiply(3, 4) == 12);
    CHECK(multiply(0, 100) == 0);
    CHECK(multiply(-2, 3) == -6);
    CHECK(multiply(-2, -3) == 6);
}

TEST_CASE("divide returns the quotient of two integers")
{
    CHECK(divide(10, 2) == doctest::Approx(5.0));
    CHECK(divide(7, 2) == doctest::Approx(3.5));
    CHECK(divide(-6, 3) == doctest::Approx(-2.0));

    // Subcases let you share setup and branch into different scenarios
    SUBCASE("division by zero throws")
    {
        CHECK_THROWS_AS(divide(1, 0), std::invalid_argument);
    }
}

// ============================================================
// TEST CASE 2: Calculator class
// ============================================================
TEST_CASE("Calculator starts at zero")
{
    Calculator calc;
    CHECK(calc.getResult() == 0);
}

TEST_CASE("Calculator add and subtract")
{
    Calculator calc;

    SUBCASE("adding increases the result")
    {
        calc.add(5);
        CHECK(calc.getResult() == 5);

        calc.add(3);
        CHECK(calc.getResult() == 8);
    }

    SUBCASE("subtracting decreases the result")
    {
        calc.add(10);
        calc.subtract(4);
        CHECK(calc.getResult() == 6);
    }

    SUBCASE("reset brings result back to zero")
    {
        calc.add(42);
        calc.reset();
        CHECK(calc.getResult() == 0);
    }
}
