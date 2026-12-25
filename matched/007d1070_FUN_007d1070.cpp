// STATUS: MATCH
// DOES: [Math] Returns a random float from the range between two floats.
// FLAGS: /O2 /Gy
extern double g_dat_007d1070;
struct Rng007d1070 {
    virtual void f0();
    virtual void f1();
    virtual unsigned int Next();
    float Lerp(float a, float b);
};

// FUNCTION: 007d1070
float Rng007d1070::Lerp(float a, float b) {
    unsigned int v = Next() & 0x7ffffff;
    float t = (float)(int)v * g_dat_007d1070;
    return (b - a) * t + a;
}
