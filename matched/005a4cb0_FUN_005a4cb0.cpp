// STATUS: MATCH
extern const float g_k1;   // [0xf0b038]
extern const float g_k2;   // [0xf2b1fc]
struct S {
    float a, b, c;
    unsigned char f;
    S* Init();
};

// FUNCTION: 005a4cb0
S* S::Init() { a = g_k1; b = 0.0f; c = g_k2; f = 0; return this; }
