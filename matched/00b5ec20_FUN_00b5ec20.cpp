// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Sets the mass values of a shape to zero.
// NAME: hkMassProperties_Clear_00b5ec20
struct ZeroBlock {
    float f00;
    float f04;
    float pad_08[2];
    float f10;
    float f14;
    float f18;
    float f1c;
    float f20;
    float f24;
    float f28;
    float f2c;
    float f30;
    float f34;
    float f38;
    float f3c;
    float f40;
    float f44;
    float f48;
    float f4c;
    ZeroBlock* Clear();
};

// FUNCTION: 00b5ec20
ZeroBlock* ZeroBlock::Clear()
{
    ZeroBlock* p = this;
    p->f00 = 0.0f;
    p->f04 = 0.0f;
    p->f1c = 0.0f;
    p->f18 = 0.0f;
    p->f14 = 0.0f;
    p->f10 = 0.0f;
    p->f20 = 0.0f;
    p->f24 = 0.0f;
    p->f28 = 0.0f;
    p->f2c = 0.0f;
    p->f30 = 0.0f;
    p->f34 = 0.0f;
    p->f38 = 0.0f;
    p->f3c = 0.0f;
    p->f40 = 0.0f;
    p->f44 = 0.0f;
    p->f48 = 0.0f;
    p->f4c = 0.0f;
    return this;
}
