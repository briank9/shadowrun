// STATUS: 82.2% only the early load of b.x (movss xmm4,[ecx+0x20] hoisted before the index math) differs; all expression/helper/loop/array shapes give the same code
struct Vec4 { float x, y, z, w; };
void Vec3_Copy(float* a, const float* b);
struct Entry { char pad_0[0x10]; float t; char pad_14[0x60 - 0x14]; };
struct Seg {
    char pad_0[0x10];
    Vec4 a;
    Vec4 b;
    char pad_30[0x60 - 0x30];
    Entry* table;
    void Lerp(int i, float* out);
};

// FUNCTION: 0060bed0
void Seg::Lerp(int i, float* out)
{
    float t = table[i].t;
    float s = 1.0 - t;
    __declspec(align(16)) Vec4 r;
    r.x = a.x * s + t * b.x;
    r.y = a.y * s + b.y * t;
    r.z = a.z * s + b.z * t;
    r.w = a.w * s + b.w * t;
    Vec3_Copy(out, &r.x);
}
