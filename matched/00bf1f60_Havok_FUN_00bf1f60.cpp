// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Marks a solver row as double contact of kind 0x11, 0x12 or later, by a number, and sets its value.
// NAME: hkSolverSchema_SetContactPair
struct H {
    float a;
    char pad[0x5c];
    float b;
    void F(int u, float f, unsigned char c);
};
// FUNCTION: 00bf1f60
void H::F(int u, float f, unsigned char c) {
    unsigned char t = c + 0x11;
    b = f;
    a = a + (double)1.1920929e-07f;
    *(unsigned char*)this = t;
}
