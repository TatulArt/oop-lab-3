#include "../include/rhombus.hpp"
#include <cmath>

Rhombus::Rhombus(const Point& c, double r, double a) {
    center = c;
    radius = r;
    angle = a;
    vertices.resize(4);
    for (int i = 0; i < 4; ++i) {
        double theta = angle + i * M_PI / 2;
        vertices[i] = {center.x + radius * cos(theta), 
                       center.y + radius * sin(theta)};
    }
}

double Rhombus::getArea() const {
    return 2 * radius * radius;
}

void Rhombus::print(std::ostream& os) const {
    for (const auto& v : vertices) {
        os << "(" << v.x << ", " << v.y << ") ";
    }
}

void Rhombus::read(std::istream& is) {
    is >> center.x >> center.y >> radius >> angle;
    *this = Rhombus(center, radius, angle);
}

// Операторы копирования и перемещения
Rhombus& Rhombus::operator=(const Rhombus& other) {
    if (this != &other) {
        center = other.center;
        radius = other.radius;
        angle = other.angle;
        vertices = other.vertices;
    }
    return *this;
}

Rhombus& Rhombus::operator=(Rhombus&& other) noexcept {
    if (this != &other) {
        center = std::move(other.center);
        radius = std::move(other.radius);
        angle = std::move(other.angle);
        vertices = std::move(other.vertices);
    }
    return *this;
}

bool Rhombus::operator==(const Rhombus& other) const {
    return vertices == other.vertices;
}