// STATUS: MATCH
// DOES: [Core] Sets the 32-bit value at offset 0x30 of the object to zero and sets the floats at offsets 0x2c and 4 of the object to 3.40282e+38.
// thiscall: two float fields (+4, +0x2c) get the extern const float constant, int at +0x30 is zeroed.
extern const float g_hk_f2a7a4;
struct Flt61 {
    char pad_0[4];
    float f4;
    char pad_8[0x24];
    float f2c;
    int i30;
    void Init();
};

// FUNCTION: 0061c790
void Flt61::Init() {
    float k = g_hk_f2a7a4;
    i30 = 0;
    f2c = k;
    f4 = k;
}
