// STATUS: MATCH
// DOES: [Lights] Returns the larger one of the two numbers at offsets 0x19c and 0x1ac.
struct Unl6894_MaxF {
    char pad_0[0x19c];
    float a;
    char pad_1[12];
    float b;
    float Max();
};

// FUNCTION: 00547ed0
float Unl6894_MaxF::Max() { return a > b ? a : b; }
