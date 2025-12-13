#include "../include/hexagon.hpp"
#include <cmath>

Hexagon::Hexagon(const Point& c, double r, double a) {
    center = c;
    radius = r;
    angle = a;
    vertices.resize(6);
    for (int i = 0; i < 6; ++i) {
        double theta = angle + i * 2 * M_PI / 6;
        vertices[i] = {center.x + radius * cos(theta), 
                       center.y + radius * sin(theta)};
    }
}

double Hexagon::getArea() const {
    return 0.5 * 6 * radius * radius * sin(2 * M_PI / 6);
}

void Hexagon::print(std::ostream& os) const {
    for (const auto& v : vertices) {
        os << "(" << v.x << ", " << v.y << ") ";
    }
}

void Hexagon::read(std::istream& is) {
    is >> center.x >> center.y >> radius >> angle;
    *this = Hexagon(center, radius, angle);
}

// Операторы копирования и перемещения
Hexagon& Hexagon::operator=(const Hexagon& other) {
    if (this != &other) {
        center = other.center;
        radius = other.radius;
        angle = other.angle;
        vertices = other.vertices;
    }
    return *this;
}

Hexagon& Hexagon::operator=(Hexagon&& other) noexcept {
    if (this != &other) {
        center = std::move(other.center);
        radius = std::move(other.radius);
        angle = std::move(other.angle);
        vertices = std::move(other.vertices);
    }
    return *this;
}

bool Hexagon::operator==(const Hexagon& other) const {
    return vertices == other.vertices;
}