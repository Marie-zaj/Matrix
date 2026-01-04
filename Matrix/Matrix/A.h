#pragma once
#include <iostream>

class A
{
    int value;

public:
    A(int v = 0);

    int GetValue() const;

    bool operator<(const A& other) const;
    bool operator>(const A& other) const;

    A operator+(const A& other) const;
    A operator-(const A& other) const;
    A operator*(const A& other) const;
    A operator/(const A& other) const;
};
std::ostream& operator<<(std::ostream& os, const A& obj);
