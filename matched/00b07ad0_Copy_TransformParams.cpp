// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Gives out the contact point and normal: the point comes from the shape of which one corner is in use, or from a worked out one.
// NAME: hkGsk_getContactPoint
struct V4 { float x, y, z, w; };
struct Out { V4 a; V4 b; float t; };
struct Src {
    int mode0;
    int mode1;
    int pad08[6];
    V4 p0;          // 0x20
    int pad30[28];
    V4 p1;          // 0xa0
    int pad_b0[32];
    V4 p2;          // 0x130
    void Get(const V4* in, Out* out);
};

// FUNCTION: 00b07ad0
void Src::Get(const V4* in, Out* out)
{
    out->t = in->w;
    out->a.x = in->x;
    out->a.y = in->y;
    out->a.z = in->z;
    out->a.w = in->w;
    if (mode0 == 1) {
        out->b.x = p0.x;
        out->b.y = p0.y;
        out->b.z = p0.z;
        out->b.w = p0.w;
        return;
    }
    if (mode1 == 1) {
        float t = in->w;
        out->b.x = out->a.x * t + p1.x;
        out->b.y = out->a.y * t + p1.y;
        out->b.z = out->a.z * t + p1.z;
        out->b.w = out->a.w * t + p1.w;
        return;
    }
    out->b.x = p2.x;
    out->b.y = p2.y;
    out->b.z = p2.z;
    out->b.w = p2.w;
}
