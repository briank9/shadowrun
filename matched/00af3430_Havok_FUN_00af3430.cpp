// STATUS: MATCH
// DOES: [Physics] Works out a size from three counts: twice (first + second + 4 times the third) plus 4.
// NAME: hkGskCache_GetSize_00af3430
struct Key3 {
    unsigned char b0, b1, b2;
    int __thiscall Calc();
};

// FUNCTION: 00af3430
int Key3::Calc() { return 2 * (b0 + b1 + 4 * b2) + 4; }
