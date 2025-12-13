#include "../include/pentagon.hpp"
#include <cmath>

Pentagon::Pentagon(const Point& c, double r, double a) {
    center = c;
    radius = r;
    angle = a;
    vertices.resize(5);
    for (int i = 0; i < 5; ++i) {
        double theta = angle + i * 2 * M_PI / 5;
        vertices[i] = {center.x + radius * cos(theta), 
                       center.y + radius * sin(theta)};
    }
}

double Pentagon::getArea() const {
    return 0.5 * 5 * radius * radius * sin(2 * M_PI / 5);
}

void Pentagon::print(std::ostream& os) const {
    for (const auto& v : vertices) {
        os << "(" << v.x << ", " << v.y << ") ";
    }
}

void Pentagon::read(std::istream& is) {
    is >> center.x >> center.y >> radius >> angle;
    *this = Pentagon(center, radius, angle);
}

// Операторы копирования и перемещения
Pentagon& Pentagon::operator=(const Pentagon& other) {
    if (this != &other) {
        center = other.center;
        radius = other.radius;
        angle = other.angle;
        vertices = other.vertices;
    }
    return *this;
}

Pentagon& Pentagon::operator=(Pentagon&& other) noexcept {
    if (this != &other) {
        center = std::move(other.center);
        radius = std::move(other.radius);
        angle = std::move(other.angle);
        vertices = std::move(other.vertices);
    }
    return *this;
}

bool Pentagon::operator==(const Pentagon& other) const {
    return vertices == other.vertices;
}