#include "../include/array.hpp"
#include <iostream>

void Array::addFigure(std::unique_ptr<Figure> fig) {
    figures.push_back(std::move(fig));
}

void Array::printAll() const {
    for (size_t i = 0; i < figures.size(); ++i) {
        std::cout << "Figure " << i + 1 << ":\n";
        std::cout << "Center: (" << figures[i]->getCenter().x << ", " 
                  << figures[i]->getCenter().y << ")\n";
        std::cout << "Vertices: " << *figures[i] << "\n";
        std::cout << "Area: " << static_cast<double>(*figures[i]) << "\n\n";
    }
}

double Array::totalArea() const {
    double total = 0;
    for (const auto& fig : figures) {
        total += static_cast<double>(*fig);
    }
    return total;
}

Figure* Array::operator[](size_t index) {
    return index < figures.size() ? figures[index].get() : nullptr;
}

const Figure* Array::operator[](size_t index) const {
    return index < figures.size() ? figures[index].get() : nullptr;
}