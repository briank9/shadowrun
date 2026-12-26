// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Returns the length of the tone in milliseconds.
// NAME: Wwise::ToneGenerator_GetDuration_00a0e0b0
struct Obj {
    int f0;
    unsigned int f4;
    int f8, f0c, f10;
    unsigned int f14;
    unsigned int Calc();
};
// FUNCTION: 00a0e0b0
unsigned int Obj::Calc() {
    float num = (float)f14 * 1000.0f; return (unsigned int)(num / (float)f4);
}
