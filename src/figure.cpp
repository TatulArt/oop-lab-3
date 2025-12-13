#include "../include/figure.hpp"

bool Point::operator==(const Point& other) const {
    return x == other.x && y == other.y;
}

Point Figure::getCenter() const { return center; }

bool Figure::operator==(const Figure& other) const {
    return vertices == other.vertices;
}

std::ostream& operator<<(std::ostream& os, const Figure& fig) {
    fig.print(os);
    return os;
}

std::istream& operator>>(std::istream& is, Figure& fig) {
    fig.read(is);
    return is;
}

Figure::operator double() const {
    return getArea();
}