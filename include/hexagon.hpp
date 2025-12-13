#pragma once
#include "figure.hpp"

class Hexagon : public Figure {
public:
    Hexagon() = default;
    Hexagon(const Point& c, double r, double a);
    double getArea() const override;
    void print(std::ostream& os) const override;
    void read(std::istream& is) override;
    
    // Операторы
    Hexagon& operator=(const Hexagon& other);
    Hexagon& operator=(Hexagon&& other) noexcept;
    bool operator==(const Hexagon& other) const;
};