// STATUS: MATCH
// DOES: [Physics] Tells whether a ray may hit a body, by their groups.
// NAME: hkGroupCollisionFilter_isCollisionEnabledRay
struct Body_gf {
    char pad[0x1c];
    unsigned int f1c;
    int pad2;
    unsigned int f24;
};
struct FilterBase {
    char pad[0x14];
    void check(int* out, unsigned int a, unsigned int b);
    int* vf01(int* out, Body_gf* b, Body_gf* c);
};
struct hkGroupCollisionFilter : FilterBase {
    // adjusted by -0x14 inside helper
};

// FUNCTION: 00b57980
int* FilterBase::vf01(int* out, Body_gf* b, Body_gf* c)
{
    ((FilterBase*)((char*)this - 0x14))->check(out, b->f24, c->f1c);
    return out;
}
