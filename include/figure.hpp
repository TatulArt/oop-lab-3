#pragma once
#include <iostream>
#include <vector>
#include <cmath>

struct Point {
    double x, y;
    bool operator==(const Point& other) const;
};

class Figure {
protected:
    std::vector<Point> vertices;
    Point center;
    double radius;
    double angle;

public:
    virtual ~Figure() = default;
    virtual Point getCenter() const;
    virtual double getArea() const = 0;
    virtual void print(std::ostream& os) const = 0;
    virtual void read(std::istream& is) = 0;
    virtual bool operator==(const Figure& other) const;

    friend std::ostream& operator<<(std::ostream& os, const Figure& fig);
    friend std::istream& operator>>(std::istream& is, Figure& fig);
    explicit operator double() const;
};