#pragma once
#include "figure.hpp"

class Pentagon : public Figure {
public:
    Pentagon() = default;
    Pentagon(const Point& c, double r, double a);
    double getArea() const override;
    void print(std::ostream& os) const override;
    void read(std::istream& is) override;
    
    // Операторы
    Pentagon& operator=(const Pentagon& other);
    Pentagon& operator=(Pentagon&& other) noexcept;
    bool operator==(const Pentagon& other) const;
};