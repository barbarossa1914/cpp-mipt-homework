#include <stdio.h>
#include <cmath>
#include <point.h>

class Circle {
private:
    Point center;
    float radius;

public:
    Circle(Point center, float radius) {
        this->center = center;
        this->radius = radius; 
    }

    Circle() {
        center = Point(0, 0);  
        radius = 1; 
    }

    Circle(const Circle& other) {
        center = other.center;
        radius = other.radius;
    }

    void setRadius(float radius) {
        if (radius < 0)
            this->radius = 0;
        else
            this->radius = radius;
    }

    void setCenter(Point center) {
        this->center = center;
    }

    float getRadius() const {
        return radius;
    }

    Point getCenter() const { 
        return center;
    }

    float area() const { 
        return 3.14f * radius * radius;
    }

    float distance(const Point& p) const {
        float d = std::pow((std::pow((center.getX() - p.getX()), 2)
                          + std::pow((center.getY() - p.getY()), 2)), 0.5);
        float dist = std::abs(d - radius);
        return dist;
    }

    bool isColliding(const Circle& c) const {
        float dist1 = c.getRadius() + radius;
        float dist2 = std::pow((std::pow((center.getX() - c.center.getX()), 2)
                              + std::pow((center.getY() - c.center.getY()), 2)), 0.5);
        if (dist1 > dist2)
            return true;
        else
            return false;
    }

    void move(const Point& p) {
        float new_x = p.getX() + center.getX();
        float new_y = p.getY() + center.getY();
        Point new_center = {new_x, new_y};
        setCenter(new_center);
    }
};       