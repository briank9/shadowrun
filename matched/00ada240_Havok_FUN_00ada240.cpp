// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Fills an order for a thread (kind 13) from the previous one and five further values.
// NAME: hkIntegrateJob_ctorCollide_00ada240
struct Src {
    short m0;
    short m2;
    int m4;
    int m8;
};
struct Vec4 { int x, y, z, w; };
struct Obj {
    short m0;
    short m2;
    int m4;
    int m8;
    int mc;
    int m10;
    int m14;
    int m18;
    int m1c;
    int m20;
    int m24;
    int m28;
    int m2c;
    Vec4 m30;
    Obj(const Src* s, const Vec4* v, int c, int d, int e);
};

// FUNCTION: 00ada240
Obj::Obj(const Src* s, const Vec4* v, int c, int d, int e) {
    m0 = 0xd;
    m2 = s->m2;
    m4 = s->m4;
    m8 = s->m8;
    m2 = s->m2;
    m10 = 0;
    m1c = c;
    m18 = d;
    m14 = 0;
    m30 = *v;
    m28 = 0;
    m20 = e;
}
