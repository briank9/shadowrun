// STATUS: MATCH
struct Unl6894_MaxF {
    char pad_0[0x19c];
    float a;
    char pad_1[12];
    float b;
    float Max();
};

// FUNCTION: 00547ed0
float Unl6894_MaxF::Max() { return a > b ? a : b; }
