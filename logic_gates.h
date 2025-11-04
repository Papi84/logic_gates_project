#ifndef LOGIC_GATES_H
#define LOGIC_GATES_H

#include <string>

class LogicGates {
public:
    // Basic Gates
    static bool NOT(bool a);
    static bool AND(bool a, bool b);
    static bool OR(bool a, bool b);
    static bool NAND(bool a, bool b);
    static bool NOR(bool a, bool b);
    static bool XOR(bool a, bool b);
    static bool XNOR(bool a, bool b);
    
    // Display truth table for a specific gate
    static void displayTruthTable(const std::string& gateName);
};

#endif