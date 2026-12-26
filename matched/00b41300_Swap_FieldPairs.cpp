// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Math] Turns a matrix over its diagonal in place.
// NAME: hkMatrix3_transpose
// FUNCTION: 00b41300
struct Pairs {
    char pad_0[4];
    float a4;
    float a8;
    char pad_c[4];
    float a10;
    char pad_14[4];
    float a18;
    float a1c;
    float a20;
    float a24;
    void Swap();
};
void Pairs::Swap() {
    float t = a10;
    a10 = a4;
    a4 = t;
    t = a20;
    a20 = a8;
    a8 = t;
    t = a24;
    a24 = a18;
    a18 = t;
}
