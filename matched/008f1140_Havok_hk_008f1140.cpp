// STATUS: MATCH
// DOES: [Combat] Copies 94 bytes from the given record to the object and returns the object; used by TargetFinder::FindBest.
// FLAGS: /O2 /Gy /EHsc
struct Data {
    int i0, i1;
    float f0, f1, f2, f3, f4, f5, f6, f7, f8, f9, f10;
    float f11, f12, f13, f14, f15, f16, f17, f18, f19, f20;
    unsigned char b0, b1;
    Data& __thiscall operator=(const Data& o);
};
// FUNCTION: 008f1140
Data& __thiscall Data::operator=(const Data& o) {
    i0 = o.i0;
    i1 = o.i1;
    f0 = o.f0; f1 = o.f1; f2 = o.f2; f3 = o.f3; f4 = o.f4;
    f5 = o.f5; f6 = o.f6; f7 = o.f7; f8 = o.f8; f9 = o.f9;
    f10 = o.f10; f11 = o.f11; f12 = o.f12; f13 = o.f13; f14 = o.f14;
    f15 = o.f15; f16 = o.f16; f17 = o.f17; f18 = o.f18; f19 = o.f19;
    f20 = o.f20;
    b0 = o.b0;
    b1 = o.b1;
    return *this;
}
