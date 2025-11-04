#include "combinational_circuits.h"

void CombinationalCircuits::halfAdder(bool a, bool b, bool& sum, bool& carry) {
    sum = LogicGates::XOR(a, b);
    carry = LogicGates::AND(a, b);
}

void CombinationalCircuits::fullAdder(bool a, bool b, bool carryIn, bool& sum, bool& carryOut) {
    bool sum1, carry1, carry2;
    
    // First half adder
    halfAdder(a, b, sum1, carry1);
    
    // Second half adder
    halfAdder(sum1, carryIn, sum, carry2);
    
    // Final carry
    carryOut = LogicGates::OR(carry1, carry2);
}

bool CombinationalCircuits::mux2to1(bool input0, bool input1, bool select) {
    return LogicGates::OR(
        LogicGates::AND(input0, LogicGates::NOT(select)),
        LogicGates::AND(input1, select)
    );
}

void CombinationalCircuits::demux1to2(bool input, bool select, bool& output0, bool& output1) {
    output0 = LogicGates::AND(input, LogicGates::NOT(select));
    output1 = LogicGates::AND(input, select);
}