// STATUS: MATCH
// FUNCTION: 005ce9d0
// FLAGS: /O2 /Gy
// DOES: [AI] Copies the lowest four switches of a value and leaves the other bits as they are.
// NAME: Flags4_Assign_005ce9d0
struct Bits {
    unsigned int b0 : 1;
    unsigned int b1 : 1;
    unsigned int b2 : 1;
    unsigned int b3 : 1;
    Bits& operator=(const Bits& o);
};
Bits& Bits::operator=(const Bits& o) {
    b0 = o.b0;
    b1 = o.b1;
    b2 = o.b2;
    b3 = o.b3;
    return *this;
}
