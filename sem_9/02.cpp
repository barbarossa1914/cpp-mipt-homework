#pragma once
#include <iostream>

class Vector2f
{
private:
    float x;
    float y;

public:
    Vector2f()
    {
        x = 0;
        y = 0;
    }

    Vector2f(float x, float y)
    {
        this->x = x;
        this->y = y;
    }

    float getX() const { return x; }
    float getY() const { return y; }
    void setX(float x) { this->x = x; }
    void setY(float y) { this->y = y; }

    Vector2f operator+(const Vector2f& right) const
    {
        return Vector2f(x + right.x, y + right.y);
    }

    Vector2f operator-(const Vector2f& right) const
    {
        return Vector2f(x - right.x, y - right.y);
    }

    Vector2f operator*(float right) const
    {
        return Vector2f(x * right, y * right);
    }

    float operator*(const Vector2f& right) const
    {
        return x * right.x + y * right.y;
    }

    Vector2f operator-() const
    {
        return Vector2f(-x, -y);
    }

    Vector2f operator+() const
    {
        return *this;
    }

    bool operator==(const Vector2f& right) const
    {
        return x == right.x && y == right.y;
    }

    bool operator!=(const Vector2f& right) const
    {
        return !(*this == right);
    }

    Vector2f& operator+=(const Vector2f& right)
    {
        x += right.x;
        y += right.y;
        return *this;
    }

    Vector2f& operator-=(const Vector2f& right)
    {
        x -= right.x;
        y -= right.y;
        return *this;
    }

    Vector2f& operator*=(float right)
    {
        x *= right;
        y *= right;
        return *this;
    }

    Vector2f& operator/=(float right)
    {
        x /= right;
        y /= right;
        return *this;
    }
};

Vector2f operator*(float left, const Vector2f& right)
{
    return Vector2f(left * right.getX(), left * right.getY());
}

std::ostream& operator<<(std::ostream& left, const Vector2f& right)
{
    left << "(" << right.getX() << ", " << right.getY() << ")";
    return left;
}

std::istream& operator>>(std::istream& left, Vector2f& right)
{
    float x, y;
    left >> x >> y;
    right.setX(x);
    right.setY(y);
    return left;
}
