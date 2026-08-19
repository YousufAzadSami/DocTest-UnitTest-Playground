#pragma once

// Simple free functions
int add(int a, int b);
int subtract(int a, int b);
int multiply(int a, int b);
double divide(int a, int b);

// A simple class
class Calculator
{
public:
    void add(int value);
    void subtract(int value);
    void reset();
    int getResult() const;

private:
    int m_result = 0;
};
