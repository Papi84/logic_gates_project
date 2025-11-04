#include "logic_gates.h"
#include <iostream>

bool LogicGates::NOT(bool a) {
    return !a;
}

bool LogicGates::AND(bool a, bool b) {
    return a && b;
}

bool LogicGates::OR(bool a, bool b) {
    return a || b;
}

bool LogicGates::NAND(bool a, bool b) {
    return !(a && b);
}

bool LogicGates::NOR(bool a, bool b) {
    return !(a || b);
}

bool LogicGates::XOR(bool a, bool b) {
    return a != b;
}

bool LogicGates::XNOR(bool a, bool b) {
    return a == b;
}

void LogicGates::displayTruthTable(const std::string& gateName) {
    std::cout << "\nTruth Table for " << gateName << " Gate:\n";
    std::cout << "A | B | Output\n";
    std::cout << "-------------\n";
    
    for (int a = 0; a <= 1; a++) {
        for (int b = 0; b <= 1; b++) {
            bool result;
            
            if (gateName == "NOT") {
                result = NOT(a);
                std::cout << a << " |   | " << result << std::endl;
                break;
            } else if (gateName == "AND") {
                result = AND(a, b);
            } else if (gateName == "OR") {
                result = OR(a, b);
            } else if (gateName == "NAND") {
                result = NAND(a, b);
            } else if (gateName == "NOR") {
                result = NOR(a, b);
            } else if (gateName == "XOR") {
                result = XOR(a, b);
            } else if (gateName == "XNOR") {
                result = XNOR(a, b);
            }
            
            std::cout << a << " | " << b << " | " << result << std::endl;
        }
    }
}