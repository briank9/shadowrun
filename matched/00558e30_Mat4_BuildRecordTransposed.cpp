// STATUS: MATCH
// DOES: [Rendering] Notes a thing of which only the depth is to be drawn, with its buffers and matrices.
// NAME: Elemental::Snapshot::AddDepthItem
struct Mat43 { float m[4][3]; };
struct Mat44 { float m[4][4]; };
struct Rec {
    float a[3][4];
    float b[4][4];
    int p3, p4;
    int p5, p6, p7, p8, p9, p10;
};

struct Pool {
    Rec* AllocNextSlot();
    bool Add(const Mat43& m1, const Mat44& m2, int p3, int p4, int p5, int p6, int p7, int p8, int p9, int p10);
};

// FUNCTION: 00558e30
bool Pool::Add(const Mat43& m1, const Mat44& m2, int p3, int p4, int p5, int p6, int p7, int p8, int p9, int p10)
{
    if (p3 == 0 || p4 == 0)
        return false;
    Rec* r = AllocNextSlot();
    if (r == 0)
        return false;
    r->p5 = p5;
    r->p6 = p6;
    r->p7 = p7;
    r->p8 = p8;
    r->p9 = p9;
    r->p3 = p3;
    r->p4 = p4;
    r->p10 = p10;
    r->b[0][0] = m2.m[0][0];
    r->b[0][1] = m2.m[1][0];
    r->b[0][2] = m2.m[2][0];
    r->b[0][3] = m2.m[3][0];
    r->b[1][0] = m2.m[0][1];
    r->b[1][1] = m2.m[1][1];
    r->b[1][2] = m2.m[2][1];
    r->b[1][3] = m2.m[3][1];
    r->b[2][0] = m2.m[0][2];
    r->b[2][1] = m2.m[1][2];
    r->b[2][2] = m2.m[2][2];
    r->b[2][3] = m2.m[3][2];
    r->b[3][0] = m2.m[0][3];
    r->b[3][1] = m2.m[1][3];
    r->b[3][2] = m2.m[2][3];
    r->b[3][3] = m2.m[3][3];
    r->a[0][0] = m1.m[0][0];
    r->a[0][1] = m1.m[1][0];
    r->a[0][2] = m1.m[2][0];
    r->a[0][3] = m1.m[3][0];
    r->a[1][0] = m1.m[0][1];
    r->a[1][1] = m1.m[1][1];
    r->a[1][2] = m1.m[2][1];
    r->a[1][3] = m1.m[3][1];
    r->a[2][0] = m1.m[0][2];
    r->a[2][1] = m1.m[1][2];
    r->a[2][2] = m1.m[2][2];
    r->a[2][3] = m1.m[3][2];
    return true;
}
