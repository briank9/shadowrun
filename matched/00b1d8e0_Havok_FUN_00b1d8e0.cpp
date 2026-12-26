// STATUS: MATCH
// DOES: [Shared] Copies a record field by field.
// NAME: CopyRecord_00b1d8e0
struct S64 {
    float f0; int i4; int i8; float f0c; int i10, i14, i18; int pad_1c;
    float f20, f24, f28, f2c, f30, f34, f38, f3c;
    S64& operator=(const S64& o);
};
// FUNCTION: 00b1d8e0 ??4S64@@QAEAAU0@ABU0@@Z
S64& S64::operator=(const S64& o) {
    f0 = o.f0;
    i4 = o.i4;
    i8 = o.i8;
    f0c = o.f0c;
    i10 = o.i10;
    i14 = o.i14;
    i18 = o.i18;
    f20 = o.f20;
    f24 = o.f24;
    f28 = o.f28;
    f2c = o.f2c;
    f30 = o.f30;
    f34 = o.f34;
    f38 = o.f38;
    f3c = o.f3c;
    return *this;
}
