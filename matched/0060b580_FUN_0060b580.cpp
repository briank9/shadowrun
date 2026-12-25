// STATUS: MATCH
// DOES: [Physics] Sets a collector for the nearest hit back: the largest distance (1), no hit and no part of a shape.
// FUN_0060b580 (30 bytes, Havok): init: f10 = 1.0f, i14 = -1, i40 = 0, i20 = -1
extern const float g_one;
struct H {
    char pad_0[0x10];
    float f10;
    int i14;
    char pad_18[0x8];
    int i20;
    char pad_24[0x1c];
    int i40;
    void FUN_0060b580(void);
};

// FUNCTION: 0060b580
void H::FUN_0060b580(void) {
    f10 = g_one;
    i14 = -1;
    i40 = 0;
    i20 = -1;
}
