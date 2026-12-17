// STATUS: MATCH
// FUN_0070c980 (30 bytes): a=0, b=1, c=0, f204 = 1.0f; returns this
extern const float g_one;
struct R {
    bool a;
    bool b;
    bool c;
    char pad_3[0x201];
    float f204;
    R* FUN_0070c980(void);
};

// FUNCTION: 0070c980
R* R::FUN_0070c980(void) {
    float k = g_one;
    a = false;
    b = true;
    c = false;
    f204 = k;
    return this;
}
