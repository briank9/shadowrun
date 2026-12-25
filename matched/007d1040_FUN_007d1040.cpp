// STATUS: MATCH
// DOES: [Math] Returns a random float from the generator: its next number, cut to 27 bits, times a constant.
struct RandSrc {
    virtual void vf0();
    virtual void vf1();
    virtual unsigned int NextWord();
    float Scaled();
};
extern const double g_randScaleD;

// FUNCTION: 007d1040
float RandSrc::Scaled() {
    unsigned int v = NextWord() & 0x7ffffff;
    float f = (float)((double)(int)v * g_randScaleD);
    return f;
}
