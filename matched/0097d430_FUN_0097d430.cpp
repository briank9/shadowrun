// STATUS: MATCH
// DOES: [Network] Clears a record of place, direction and flags to its start values.
// NAME: UpdateRecord_Clear_0097d430
// Thiscall reset to defaults (returns this): bytes +0x30 = 1, +0x31/+0x32 = 0; dwords +0,+4,+8,+0xc,+0x1c,+0x24,+0x2c = 0;
// floats +0x10,+0x14,+0x18,+0x20,+0x28 = 0.0.
struct Cfg97d430 {
    int a0, a4, a8, ac;
    float f10, f14, f18;
    int a1c;
    float f20;
    int a24;
    float f28;
    int a2c;
    unsigned char b30, b31, b32;
    Cfg97d430* Init();
};
// FUNCTION: 0097d430 ?Init@Cfg97d430@@QAEPAU1@XZ
Cfg97d430* Cfg97d430::Init()
{
    b30 = 1;
    b31 = 0;
    b32 = 0;
    a0 = 0;
    a4 = 0;
    a8 = 0;
    ac = 0;
    a1c = 0;
    a24 = 0;
    f10 = 0.0f;
    f14 = 0.0f;
    f18 = 0.0f;
    f20 = 0.0f;
    f28 = 0.0f;
    a2c = 0;
    return this;
}
