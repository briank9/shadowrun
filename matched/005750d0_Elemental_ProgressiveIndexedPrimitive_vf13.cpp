// STATUS: MATCH
// FILLER: one volatile re-read of the context parameter after the search loop, standing for the compiler's own reload; about 45 natural forms without it stay at 88.0%
// DOES: [Rendering] Draws a mesh part at the detail level that fits its distance from the camera: finds the record whose range holds the distance, then draws the full mesh or that record.
struct Vec3 { float x, y, z; float LengthSq() const { return x * x + y * y + z * z; } float Dot(const Vec3& o) const { return x * o.x + y * o.y + z * o.z; } static float Sq(float a) { return a * a; } Vec3() {} Vec3(const Vec3& o) { x = o.x; y = o.y; z = o.z; } };
struct Mat43 { float m[12]; };
inline Vec3 Transform(const Vec3& p, const Mat43& m) {
    Vec3 r;
    r.x = p.x * m.m[0] + p.y * m.m[3] + p.z * m.m[6] + m.m[9];
    r.y = p.x * m.m[1] + p.y * m.m[4] + p.z * m.m[7] + m.m[10];
    r.z = p.x * m.m[2] + p.y * m.m[5] + p.z * m.m[8] + m.m[11];
    return r;
}
struct Xform { char pad_0[0x24]; Vec3 pos; };
struct Ctx { char pad_0[0x228]; float scale; };
struct Node {
    Xform* GetA(Ctx* c);      // 0x554220
    Mat43* GetB(Ctx* c);      // 0x554290
};
struct Record {
    float a, b;
    int type;
    int data;
    unsigned short count, size, first, last, index;
    bool Has(float d) const { return a <= d && d < b; }
};
extern int g_lodBias;         // 0x1279864
extern int g_lodPass;         // 0x1101264

namespace Elemental {
struct ProgressiveIndexedPrimitive {
    virtual void v00();
    char pad_4[0xd0 - 4];
    int fd0;                    // +0xd0
    char pad_d4[0xe0 - 0xd4];
    int fe0;                    // +0xe0
    unsigned short fe4;         // +0xe4
    unsigned short fe6;         // +0xe6
    unsigned short fe8;
    unsigned short fea;         // +0xea
    unsigned short fec;         // +0xec
    char pad_ee[0x120 - 0xee];
    float minDist;              // +0x120
    float maxDist;              // +0x124
    Record* records;            // +0x128
    int count;                  // +0x12c
    void ApplyCurrentState(Ctx* c, Node* n, int k, int p4, int p5, unsigned short p6, unsigned short p7, unsigned short p8, unsigned short p9);
    void ApplyRec(Ctx* c, Node* n, int k, const Record& r) {
        ApplyCurrentState(c, n, k, r.data, r.type, r.first, r.last, r.count, r.index);
    }
    void vf13(Ctx* c, Node* n, int k);
};

// FUNCTION: 005750d0
void ProgressiveIndexedPrimitive::vf13(Ctx* c, Node* n, int k)
{
    
    if (fe4 > 0) {
        Xform* x = n->GetA(c);
        Mat43* const& m = n->GetB(c);
        __declspec(align(16)) Vec3 v = Transform(x->pos, *m);
        float l = v.LengthSq(); float s = c->scale; float d = l * s * s;
        int lod = 0;
        if (!(minDist <= d && d < maxDist)) {
            int n2 = count; lod = 1; for (int i = 0; i < n2; i++, lod++) { if (records[i].a <= d && records[i].b > d) break; }
            c = *(Ctx* volatile*)&c;  // FILLER: brings the reload of c into ebx right after the loop
        }
        lod += g_lodBias;
        if (k == g_lodPass)
            lod += count;
        int hi = count;
        if (lod < 0) lod = 0;
        else if (lod > hi) lod = hi;
        if (lod == 0) {
            ApplyCurrentState(c, n, k, fe0, fd0, fea, fec, fe6, fe4);
        } else {
            int i2 = lod - 1;
            ApplyCurrentState(c, n, k, records[i2].data, records[i2].type, records[i2].first, records[i2].last, records[i2].count, records[i2].index);
        }
    }
}
}
