// STATUS: MATCH
// DOES: [Physics] Sets a collector for the nearest hit and the object of the hit back.
extern const float g_f0b038;
struct H60_b600 {
    char pad_0[0x10];
    float f_10;
    int f_14;
    char pad_18[0x8];
    int f_20;
    char pad_24[0x1c];
    int f_40;
    char pad_44[0xc];
    int f_50;
    void Havok_FUN_0060b600();
};
// FUNCTION: 0060b600
void H60_b600::Havok_FUN_0060b600()
{
    float v = g_f0b038;
    f_50 = 0;
    f_10 = v;
    f_14 = -1;
    f_40 = 0;
    f_20 = -1;
}
