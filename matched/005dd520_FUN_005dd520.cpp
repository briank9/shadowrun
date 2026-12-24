// STATUS: MATCH
// FUNCTION: 0x005dd520
// FLAGS: /O2 /Oy /Gy /GS- /EHs-c- /arch:SSE2
// DOES: [AI] Steps from a point to the next cell and returns its place.
// NAME: gaia::AIMap::Grid::StepToNeighbour

struct Vec3 {
    float x, y, z;
};

struct LocalObj {
    int f00;
    int f04;
    int f08;
    int f0c;
    int f10;
    float f14;
    float f18;
    float f1c;
    LocalObj();
};

struct Obj5DD520 {
    void f_5db8f0(const Vec3* in, LocalObj* out, int zero);
    bool f_5dc230(LocalObj* a, LocalObj* b, int p3, int p4);
    void f_5da4a0(int a, int b, int c, LocalObj* d);
    bool run(const Vec3* in, Vec3* out, int p3, int p4);
};

bool Obj5DD520::run(const Vec3* in, Vec3* out, int p3, int p4) {
    LocalObj a;
    f_5db8f0(in, &a, 0);
    LocalObj b;
    if (f_5dc230(&a, &b, p3, p4)) {
        f_5da4a0(b.f08, b.f0c, b.f10, &b);
        out->x = b.f14;
        out->y = b.f18;
        out->z = b.f1c;
        return true;
    }
    out->x = in->x;
    out->y = in->y;
    out->z = in->z;
    return false;
}
