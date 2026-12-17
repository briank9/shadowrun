// STATUS: MATCH
// FLAGS: /O2 /Gy
struct Hk {
    char pad_0[0xc];
    float c;             // +0xc
    char pad_10[0xc];
    float d;             // +0x1c
    float Calc(float a, float b);
};

// FUNCTION: 00b3f4d0
float Hk::Calc(float a, float b) { a = a - c; a = a + b; a = a * d; return a; }
