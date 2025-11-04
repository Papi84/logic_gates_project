#include "logic_gate_tester.h"
#include "logic_gates.h"
#include "combinational_circuits.h"
#include <iostream>
#include <vector>

void LogicGateTester::displayMenu() {
    std::cout << "\n=== Logic Gates Learning Program ===\n";
    std::cout << "1. Test Basic Gates\n";
    std::cout << "2. View Truth Tables\n";
    std::cout << "3. Test Half Adder\n";
    std::cout << "4. Test Full Adder\n";
    std::cout << "5. Test Multiplexer\n";
    std::cout << "6. Test Demultiplexer\n";
    std::cout << "7. Build Custom Circuit\n";
    std::cout << "8. Exit\n";
    std::cout << "Choose an option: ";
}

bool LogicGateTester::getBinaryInput(const std::string& prompt) {
    int input;
    while (true) {
        std::cout << prompt << " (0/1): ";
        std::cin >> input;
        if (input == 0 || input == 1) {
            return static_cast<bool>(input);
        }
        std::cout << "Invalid input! Please enter 0 or 1.\n";
    }
}

void LogicGateTester::run() {
    int choice;
    
    do {
        displayMenu();
        std::cin >> choice;
        
        switch (choice) {
            case 1: testBasicGates(); break;
            case 2: viewTruthTables(); break;
            case 3: testHalfAdder(); break;
            case 4: testFullAdder(); break;
            case 5: testMultiplexer(); break;
            case 6: testDemultiplexer(); break;
            case 7: buildCustomCircuit(); break;
            case 8: std::cout << "Goodbye!\n"; break;
            default: std::cout << "Invalid choice! Please try again.\n";
        }
    } while (choice != 8);
}

void LogicGateTester::testBasicGates() {
    bool a = getBinaryInput("Enter input A");
    bool b = getBinaryInput("Enter input B");
    
    std::cout << "\nGate Results:\n";
    std::cout << "NOT(A): " << LogicGates::NOT(a) << std::endl;
    std::cout << "AND: " << LogicGates::AND(a, b) << std::endl;
    std::cout << "OR: " << LogicGates::OR(a, b) << std::endl;
    std::cout << "NAND: " << LogicGates::NAND(a, b) << std::endl;
    std::cout << "NOR: " << LogicGates::NOR(a, b) << std::endl;
    std::cout << "XOR: " << LogicGates::XOR(a, b) << std::endl;
    std::cout << "XNOR: " << LogicGates::XNOR(a, b) << std::endl;
}

void LogicGateTester::viewTruthTables() {
    std::vector<std::string> gates = {"NOT", "AND", "OR", "NAND", "NOR", "XOR", "XNOR"};
    
    std::cout << "\nAvailable Gates:\n";
    for (int i = 0; i < gates.size(); i++) {
        std::cout << i + 1 << ". " << gates[i] << std::endl;
    }
    
    int choice;
    std::cout << "Choose a gate (1-7): ";
    std::cin >> choice;
    
    if (choice >= 1 && choice <= gates.size()) {
        LogicGates::displayTruthTable(gates[choice - 1]);
    } else {
        std::cout << "Invalid choice!\n";
    }
}

void LogicGateTester::testHalfAdder() {
    bool a = getBinaryInput("Enter input A");
    bool b = getBinaryInput("Enter input B");
    bool sum, carry;
    
    CombinationalCircuits::halfAdder(a, b, sum, carry);
    
    std::cout << "\nHalf Adder Result:\n";
    std::cout << "A: " << a << ", B: " << b << std::endl;
    std::cout << "Sum: " << sum << ", Carry: " << carry << std::endl;
}

void LogicGateTester::testFullAdder() {
    bool a = getBinaryInput("Enter input A");
    bool b = getBinaryInput("Enter input B");
    bool carryIn = getBinaryInput("Enter carry input");
    bool sum, carryOut;
    
    CombinationalCircuits::fullAdder(a, b, carryIn, sum, carryOut);
    
    std::cout << "\nFull Adder Result:\n";
    std::cout << "A: " << a << ", B: " << b << ", Carry In: " << carryIn << std::endl;
    std::cout << "Sum: " << sum << ", Carry Out: " << carryOut << std::endl;
}

void LogicGateTester::testMultiplexer() {
    bool input0 = getBinaryInput("Enter input 0");
    bool input1 = getBinaryInput("Enter input 1");
    bool select = getBinaryInput("Enter select line");
    
    bool output = CombinationalCircuits::mux2to1(input0, input1, select);
    
    std::cout << "\n2-to-1 Multiplexer Result:\n";
    std::cout << "Input0: " << input0 << ", Input1: " << input1 
              << ", Select: " << select << std::endl;
    std::cout << "Output: " << output << std::endl;
}

void LogicGateTester::testDemultiplexer() {
    bool input = getBinaryInput("Enter input");
    bool select = getBinaryInput("Enter select line");
    bool output0, output1;
    
    CombinationalCircuits::demux1to2(input, select, output0, output1);
    
    std::cout << "\n1-to-2 Demultiplexer Result:\n";
    std::cout << "Input: " << input << ", Select: " << select << std::endl;
    std::cout << "Output0: " << output0 << ", Output1: " << output1 << std::endl;
}

void LogicGateTester::buildCustomCircuit() {
    // Example: Building (A AND B) OR (C AND D)
    std::cout << "\nBuilding custom circuit: (A AND B) OR (C AND D)\n";
    
    bool a = getBinaryInput("Enter input A");
    bool b = getBinaryInput("Enter input B");
    bool c = getBinaryInput("Enter input C");
    bool d = getBinaryInput("Enter input D");
    
    bool and1 = LogicGates::AND(a, b);
    bool and2 = LogicGates::AND(c, d);
    bool result = LogicGates::OR(and1, and2);
    
    std::cout << "\nCustom Circuit Result:\n";
    std::cout << "(A AND B) = " << and1 << std::endl;
    std::cout << "(C AND D) = " << and2 << std::endl;
    std::cout << "Final Result: " << result << std::endl;
}