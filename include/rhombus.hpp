#pragma once
#include "figure.hpp"

class Rhombus : public Figure {
public:
    Rhombus() = default;
    Rhombus(const Point& c, double r, double a);
    double getArea() const override;
    void print(std::ostream& os) const override;
    void read(std::istream& is) override;
    
    // Операторы
    Rhombus& operator=(const Rhombus& other);
    Rhombus& operator=(Rhombus&& other) noexcept;
    bool operator==(const Rhombus& other) const;
};