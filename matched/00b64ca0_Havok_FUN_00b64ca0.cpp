// STATUS: 85.8%
// FUNCTION: 00b64ca0
// COMPILER: 1400
// FLAGS: /O2 /Gy

struct HavokObj {
    unsigned short f0;
    unsigned char f2;
    unsigned char pad3;
    unsigned short f4;
    unsigned short f6;
    unsigned char pad8[8];
    float f10, f14, f18, f1c;
    float f20, f24, f28, f2c;
    float f30, f34, f38, f3c;
    int f40;
    int f44;
    int f48;

    HavokObj& operator=(const HavokObj& o);
};

HavokObj& HavokObj::operator=(const HavokObj& o) {
    f0 = o.f0;
    f2 = o.f2;
    f4 = o.f4;
    f6 = o.f6;
    f40 = o.f40;
    f10 = o.f10;
    f44 = o.f44;
    f14 = o.f14;
    f18 = o.f18; f1c = o.f1c;
    f20 = o.f20; f24 = o.f24; f28 = o.f28; f2c = o.f2c;
    f30 = o.f30; f34 = o.f34; f38 = o.f38; f3c = o.f3c;
    f48 = o.f48;
    return *this;
}
