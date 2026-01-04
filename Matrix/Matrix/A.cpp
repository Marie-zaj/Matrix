#include "A.h"

A::A(int v) : value(v) {}

int A::GetValue() const
{
    return value;
}

bool A::operator<(const A& other) const
{
    return value < other.value;
}

bool A::operator>(const A& other) const
{
    return value > other.value;
}

A A::operator+(const A& other) const
{
    return A(value + other.value);
}

A A::operator-(const A& other) const
{
    return A(value - other.value);
}
A A::operator*(const A& other) const
{
    return A(value * other.value);
}

A A::operator/(const A& other) const
{
    if (other.value == 0)
        return A(0);
    return A(value / other.value);
}

std::ostream& operator<<(std::ostream& os, const A& obj)
{
    os << obj.GetValue();
    return os;
}