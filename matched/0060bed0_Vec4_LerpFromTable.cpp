// STATUS: MATCH
// DOES: [Physics] Returns the point of one of the hits of a ray that goes through everything.
// NAME: Havok::RayCasterAllHits::GetHitPointAt
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct Vec4 { float x; float y; float z; float w; };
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
    r.x = a.x * s + t * J_(&b.x)[0];   // pointer join: hoists the b.x load like the original
    r.y = a.y * s + b.y * t;
    r.z = a.z * s + b.z * t;
    r.w = a.w * s + b.w * t;
    Vec3_Copy(out, &r.x);
}
