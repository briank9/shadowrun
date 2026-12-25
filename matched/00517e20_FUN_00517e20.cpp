// STATUS: MATCH
// DOES: [Rendering] Sets the float at offset 0x1dc of the object to 1.
// Stores the float constant at .rdata 0xf0b038 (1.0f) into +0x1dc.
extern const float g_f0b038;
struct S {
    char pad_0[0x1dc];
    float f1dc;
    void SetOne();
};

// FUNCTION: 00517e20
void S::SetOne()
{
    f1dc = g_f0b038;
}
