// STATUS: 50.0% original keeps constant 1 in ebx (guard test/or, then idx+1) and the Elem pointer reuses ebx, ret ptr in edi; ours uses immediates, ret in ebx, shrink-wrapped edi; callee ToYawPitch defined in file gives the original's cvtss2sd tail
#include <math.h>
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    Vec3 operator-(const Vec3& o) const { return Vec3(x - o.x, y - o.y, z - o.z); }
    float LengthSq() const { return y * y + x * x + z * z; }
    float Length() const { return sqrtf(LengthSq()); }
};
extern const float g_zero;
struct Elem { char pad_0[0x14]; Vec3 v; char pad_20[4]; };
struct Track {
    char pad_0[0xa4c];
    Elem* first;
    Elem* last;
    bool TryLock();      // 0x5d4020
    void Check();        // 0x5d3b30
    void Unlock();       // 0x5d40a0
    int Size() { Check(); return first == 0 ? 0 : last - first; }
    Elem* Data() { Check(); return first; }
    Elem& At(int i) { Check(); return first[i]; }
};
struct Polar { float yaw, pitch, dist;
    Polar() {}
    Polar(float a, float b, float c) : yaw(a), pitch(b), dist(c) {}
    Polar(const Polar& o) : yaw(o.yaw), pitch(o.pitch), dist(o.dist) {}
    Polar& operator=(const Polar& o) { yaw = o.yaw; pitch = o.pitch; dist = o.dist; return *this; }
    void ToYawPitch(const Vec3* d);   // 0x598270
    __forceinline Polar& ComputeDistance(const Vec3& from, const Vec3& to) {
        Vec3 t = to;
        Vec3 d = t - from;
        ToYawPitch(&d);
        dist = d.Length();
        return *this;
    }
};
float __cdecl g_f(float,float,float);
__declspec(noinline) void Polar::ToYawPitch(const Vec3* d) { yaw = g_f(d->x, d->y, d->z); pitch = g_f(d->z,d->x,d->y); }
struct Cls {
    volatile int type;
    char pad_4[0x4c];
    int idx;
    char pad_54[0x20];
    Track* t74;
    Track* t78;
    Track* Get() { return type == 6 ? t78 : t74; }
    Polar DistanceToNext();
};

// FUNCTION: 005f19a0
Polar Cls::DistanceToNext()
{
    static Polar z(g_zero, g_zero, g_zero);
    Polar r(z);
    Track* t = Get();
    if (t->TryLock()) {
        // original compares idx with Size() - 1; that source is right but 2 bytes short until ebx holds 1
        if (idx + 1 != t->Size()) {
            Polar p;
            Elem& nx = t->Data()[idx + 1];
            r = p.ComputeDistance(t->Data()[idx].v, nx.v);
        }
        t->Unlock();
    }
    return r;
}
