// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Animation] Copies an entry of the simple bone list of a skeleton mapper: two bone numbers and a transform (12 numbers).
// NAME: hkQsTransformPair_Assign_00a3ed90
struct S {
    short a;
    short b;
    char pad_4[12];
    float f[12];
    S& Copy(const S& o);
};
// FUNCTION: 00a3ed90
S& S::Copy(const S& o) {
    a = o.a;
    b = o.b;
    f[0] = o.f[0];
    f[1] = o.f[1];
    f[2] = o.f[2];
    f[3] = o.f[3];
    f[4] = o.f[4];
    f[5] = o.f[5];
    f[6] = o.f[6];
    f[7] = o.f[7];
    f[8] = o.f[8];
    f[9] = o.f[9];
    f[10] = o.f[10];
    f[11] = o.f[11];
    return *this;
}
