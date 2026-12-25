// STATUS: MATCH
// DOES: [Core] Sets the byte at offset 0 of the object to zero, sets the byte at offset 1 of the object to 1, sets the byte at offset 2 of the object to zero, sets the float at offset 0x204 of the object to 1 and returns the object.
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
