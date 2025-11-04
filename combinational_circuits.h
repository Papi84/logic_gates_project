#ifndef COMBINATIONAL_CIRCUITS_H
#define COMBINATIONAL_CIRCUITS_H

#include "logic_gates.h"

class CombinationalCircuits {
public:
    // Half Adder: Sum = A XOR B, Carry = A AND B
    static void halfAdder(bool a, bool b, bool& sum, bool& carry);
    
    // Full Adder using basic gates
    static void fullAdder(bool a, bool b, bool carryIn, bool& sum, bool& carryOut);
    
    // 2-to-1 Multiplexer
    static bool mux2to1(bool input0, bool input1, bool select);
    
    // 1-to-2 Demultiplexer
    static void demux1to2(bool input, bool select, bool& output0, bool& output1);
};

#endif