#include <iostream>
#include <memory>
#include <string>
#include <limits>
#include "../include/array.hpp"
#include "../include/rhombus.hpp"
#include "../include/pentagon.hpp"
#include "../include/hexagon.hpp"

int main() {
    Array figures;
    std::string type;
    
    std::cout << "Enter figures (rhombus/pentagon/hexagon) with parameters:\n";
    std::cout << "Format: <type> <center_x> <center_y> <radius> <angle>\n";
    std::cout << "Example: rhombus 0 0 5 0\n";
    std::cout << "Type 'exit' to finish.\n";
    
    while (true) {
        std::cout << "> ";
        std::cin >> type;
        
        if (type == "exit") break;
        
        if (type == "rhombus") {
            auto rhomb = std::make_unique<Rhombus>();
            std::cin >> *rhomb;
            figures.addFigure(std::move(rhomb));
        }
        else if (type == "pentagon") {
            auto pent = std::make_unique<Pentagon>();
            std::cin >> *pent;
            figures.addFigure(std::move(pent));
        }
        else if (type == "hexagon") {
            auto hex = std::make_unique<Hexagon>();
            std::cin >> *hex;
            figures.addFigure(std::move(hex));
        }
        else {
            std::cout << "Unknown figure type: " << type << "\n";
            // Очистка буфера ввода вместо getline
            std::cin.clear(); // Сбрасываем флаги ошибок
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        }
        
        // Очистка буфера после каждого ввода
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }

    std::cout << "\n=== RESULTS ===\n";
    figures.printAll();
    std::cout << "Total area of all figures: " << figures.totalArea() << std::endl;
    
    return 0;
}