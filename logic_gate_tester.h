#ifndef LOGIC_GATE_TESTER_H
#define LOGIC_GATE_TESTER_H

#include <string>

class LogicGateTester {
private:
    void displayMenu();
    bool getBinaryInput(const std::string& prompt);
    void testBasicGates();
    void viewTruthTables();
    void testHalfAdder();
    void testFullAdder();
    void testMultiplexer();
    void testDemultiplexer();
    void buildCustomCircuit();
    
public:
    void run();
};

#endif