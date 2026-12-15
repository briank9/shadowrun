// STATUS: 27.3% key index, SSE register allocation and lock cleanup paths differ
#include <math.h>
#include <float.h>
#pragma intrinsic(fabs)

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
struct Lock {
  char cs[0x18];
  long count;
};
struct ScopedLock {
  Lock* l;
  ScopedLock(Lock* p) : l(p) { EnterCriticalSection(p->cs); InterlockedIncrement(&p->count); }
  ~ScopedLock() { InterlockedDecrement(&l->count); LeaveCriticalSection(l->cs); }
};

struct Light {
  char pad_0[0x74];
  unsigned handle;
};

struct Vec3 {
    float x, y, z;
    void Set(float a, float b, float c) { x = a; y = b; z = c; }
    Vec3& operator=(const Vec3& v) { Set(v.x, v.y, v.z); return *this; }
    float LengthSquared() const;                      // 004a9020
};
struct Bounds { Vec3 low, high; };
struct Object { char pad0[0xb4]; Vec3 position; };
struct Handle { unsigned value; Object* Get(); };    // 004807b0
struct LightRec {
    unsigned flags;
    bool Test(unsigned bit) const { return ((flags >> bit) & 1) != 0; }
    char pad4[0x90 - 4];
    Handle object;
    char pad94[0xac - 0x94];
    unsigned mode;
    char padB0[12];
    Vec3 position;
    char padC8[0xe8 - 0xc8];
    bool moved;
    char padE9[7];
};
struct Axis {
    float* keys;
    int count;
    __forceinline bool Update(int k, float value) {
        float& old = keys[k];
        bool changed = fabsf(old - value) > 0.01f;
        old = value;
        return changed;
    }
};

extern const float g_half, g_tenth, g_two;   // 00f1b188, 00f1b1fc, 00f1b194
namespace sr {
struct srLightManager {
    char pad0[0xfc];
    unsigned mode;
    bool dirty;
    char pad101[0x10c - 0x101];
    LightRec* records;
    char pad110[0x13c - 0x110];
    Axis x, y, z;
    char pad154[0x250 - 0x154];
    Lock lock;
    void GetBounds(Light*, Bounds*);                 // 007a75c0
    bool IsSkipped(unsigned h) const {
        if (h >> 31)
            return false;
        return records[h & 0xffff].Test(9);
    }
    void vf05(Light*);
};

// FUNCTION: 007a7750
void srLightManager::vf05(Light* light)
{
    ScopedLock guard(&lock);
    unsigned h = light->handle;
    if (!((h >> 31) == 0 && (h & 0x40000000)) &&
        !IsSkipped(h) && (h >> 31) != 1) {

        Bounds b;
        GetBounds(light, &b);
        int k = h * 2;
        bool changed = x.Update(k, b.low.x);
        changed |= x.Update(k + 1, b.high.x);
        changed |= y.Update(k, b.low.y);
        changed |= y.Update(k + 1, b.high.y);
        changed |= z.Update(k, b.low.z);
        changed |= z.Update(k + 1, b.high.z);
        if (changed) {
            LightRec& r = records[h];
            r.mode = mode;
            if (r.Test(2))
                dirty = true;
            if (r.Test(0)) {
                r.position = r.object.Get()->position;
            } else if (r.Test(1)) {
                if (b.low.x == FLT_MAX) {
                    r.position.Set(FLT_MAX, FLT_MAX, FLT_MAX);
                } else {
                    Vec3 center;
                    center.x = (b.high.x + b.low.x) * g_half;
                    center.z = (b.high.z + b.low.z) * g_half;
                    float factor = g_tenth * g_two;
                    center.y = factor * (b.high.y - b.low.y) + b.low.y;
                    b.low.Set(r.position.x - center.x,
                              r.position.y - center.y,
                              r.position.z - center.z);
                    if (b.low.LengthSquared() > 0.010000001f) {
                        r.position = center;
                        r.moved = true;
                    }
                }
            }
        }
    }
}
}
