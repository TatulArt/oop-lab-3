#pragma once
#include <memory>
#include <vector>
#include "figure.hpp"

class Array {
private:
    std::vector<std::unique_ptr<Figure>> figures;

public:
    void addFigure(std::unique_ptr<Figure> fig);
    void printAll() const;
    double totalArea() const;
    size_t size() const { return figures.size(); }
    
    // Операторы доступа
    Figure* operator[](size_t index);
    const Figure* operator[](size_t index) const;
};