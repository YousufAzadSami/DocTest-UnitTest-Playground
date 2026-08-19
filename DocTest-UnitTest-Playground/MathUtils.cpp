#include "MathUtils.h"
#include <stdexcept>

int add(int a, int b)
{
    return a + b;
}

int subtract(int a, int b)
{
    return a - b;
}

int multiply(int a, int b)
{
    return a * b;
}

double divide(int a, int b)
{
    if (b == 0)
        throw std::invalid_argument("Division by zero");
    return static_cast<double>(a) / b;
}

// Calculator class methods
void Calculator::add(int value)
{
    m_result += value;
}

void Calculator::subtract(int value)
{
    m_result -= value;
}

void Calculator::reset()
{
    m_result = 0;
}

int Calculator::getResult() const
{
    return m_result;
}
