// STATUS: 91.5% register permutation: original keeps i in edx (copy in eax), poses in esi; ours poses in edx, i<<7 in esi

struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
};

struct PosePair {
    Vec4 a;          // +0x00
    Vec4 b;          // +0x10
    char pad_20[0x20];
};

struct BlendEntry {
    char pad_0[0x20];
    float t;         // +0x20
    char pad_24[0x5c];
};

void Vec_Copy(void* dst, const Vec4* src);

struct PoseLerper {
    char pad_0[0x8];
    PosePair* poses;      // +0x08
    char pad_c[0x4];
    BlendEntry* blends;   // +0x10

    void LerpAndApply(int i, void* out);
};

// FUNCTION: 0060c2c0
void PoseLerper::LerpAndApply(int i, void* out)
{
    PosePair* pp = poses;
    float t = blends[i].t;
    float s = 1.0 - t;
    const float* a = &pp[i].a.x;
    const float* b = &pp[i].b.x;
    Vec4 v;
    float* o = &v.x;
    for (int k = 0; k < 4; k++)
        o[k] = a[k] * s + b[k] * t;
    Vec_Copy(out, &v);
}
