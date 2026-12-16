// STATUS: 69.6% x87 const float load first in original; ours loads eax/zeros in other order | improved from 23.7% by flags /O1 /Gy (units.py: compilation-unit flags)
// FLAGS: /O1 /Gy
extern const float g_resetFloat;

struct ResetObj {
    char pad_0[4];
    int f4;
    int f8;
    int fc;
    int f10;
    int f14;
    int f18;
    int f1c;
    int f20;
    int f24;
    float f28;
    int f2c;
    unsigned char f30;
    char pad_31[3];
    int f34;
    ResetObj& ResetDefaults();
};

// FUNCTION: 00b76bfc
ResetObj& ResetObj::ResetDefaults() {
    fc = -1;
    f28 = g_resetFloat;
    f4 = 0;
    f8 = 0;
    f14 = 0;
    f18 = 0;
    f1c = 0;
    f20 = 0;
    f24 = 0;
    f2c = 0;
    f10 = 1;
    f30 = 0xff;
    f34 = 0;
    return *this;
}
