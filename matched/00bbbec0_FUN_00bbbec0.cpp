// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Containers] Copies a record of 96 bytes and returns the target.
// NAME: Struct96_Copy_00bbbec0
struct S96_00bbbec0 {
    float f00;
    float f04;
    float f08;
    float f0c;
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
    float f50;
    float f54;
    float f58;
    float f5c;
    S96_00bbbec0& operator=(const S96_00bbbec0& o) {
        f00 = o.f00;
        f04 = o.f04;
        f08 = o.f08;
        f0c = o.f0c;
        f10 = o.f10;
        f14 = o.f14;
        f18 = o.f18;
        f1c = o.f1c;
        f20 = o.f20;
        f24 = o.f24;
        f28 = o.f28;
        f2c = o.f2c;
        f30 = o.f30;
        f34 = o.f34;
        f38 = o.f38;
        f3c = o.f3c;
        f40 = o.f40;
        f44 = o.f44;
        f48 = o.f48;
        f4c = o.f4c;
        f50 = o.f50;
        f54 = o.f54;
        f58 = o.f58;
        f5c = o.f5c;
        return *this;
    }
};
// FUNCTION: 00bbbec0
S96_00bbbec0& Assign_00bbbec0(S96_00bbbec0* self, const S96_00bbbec0& o) { return *self = o; }
