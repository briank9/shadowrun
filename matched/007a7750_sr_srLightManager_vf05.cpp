// STATUS: MATCH
// srLightManager: called when a light moved. Under the record lock, stores the light's new bounds in the sorted x/y/z
// key arrays; if any key changed by more than 0.01 the record is marked with the current mode, and its reference
// position is refreshed (from its object, or from the centre of the bounds at 20% of the height).
// GetBounds, FromOrientedBox and LengthSquared are called, not inlined, but their bodies must be visible here.
// DOES: [Lights] Updates a light after it moved: its bounds in the sorted lists and its reference position.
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
  __forceinline ScopedLock(Lock* p) : l(p) { EnterCriticalSection(p->cs); InterlockedIncrement(&p->count); }
  __forceinline ~ScopedLock() { InterlockedDecrement(&l->count); LeaveCriticalSection(l->cs); }
};

struct Vec3 {
    float x, y, z;
    void Set(float a, float b, float c) { x = a; y = b; z = c; }
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
    Vec3() {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    float LengthSquared() const;                      // 004a9020
};
inline Vec3 operator-(Vec3 a, Vec3 b) { return Vec3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline float Vec3::LengthSquared() const { return (x * x + y * y) + z * z; }
struct TreeNode { bool IsAncestorOf(TreeNode* other); };   // 00488ca0
extern TreeNode* g_nodeA;   // 01279a78
extern TreeNode* g_nodeB;   // 01279218
struct Quat { float x, y, z, w; };
extern const float g_two;       // 00f1b194
struct __declspec(align(16)) Matrix4x3 {
    Vec3 m[4];
    Matrix4x3(const Quat&);
};

__forceinline Matrix4x3::Matrix4x3(const Quat& q) {
    float two = g_two;
    const float xy = q.x * q.y;
    const float yz = q.z * q.y;
    const float zx = q.z * q.x;
    const float wx = q.w * q.x;
    const float wy = q.w * q.y;
    const float wz = q.w * q.z;
    const float ww = q.w * q.w;
    const float xx = q.x * q.x;
    const float yy = q.y * q.y;
    const float zz = q.z * q.z;
    m[0].x = xx + ww - yy - zz;
    m[1].x = (xy - wz) * two;
    m[2].x = (wy + zx) * two;
    m[0].y = (wz + xy) * two;
    m[1].y = ww - xx + yy - zz;
    m[2].y = (yz - wx) * two;
    m[0].z = (zx - wy) * two;
    m[1].z = (wx + yz) * two;
    m[2].z = ww - xx - yy + zz;
}

extern const float g_zero; // 00f1b18c
extern const float g_epsilon; // 00f1b174
struct OrientedBox {
    Vec3 center;
    float radius;
    Quat orientation;
    Vec3 extent;
};

struct Bounds {
    Vec3 low, high;
    void Fill(float v) { low.x = v; low.y = v; low.z = v; high.x = v; high.y = v; high.z = v; }
    void FromSphere(const Vec3& c, float r) {
        low.x = c.x - r; high.x = r + c.x;
        low.y = c.y - r; high.y = r + c.y;
        low.z = c.z - r; high.z = r + c.z;
    }
    void FromOrientedBox(const OrientedBox& box);        // 004e5c50
};
inline void Bounds::FromOrientedBox(const OrientedBox& box) {
    const Vec3& e = box.extent;
    float length = box.extent.LengthSquared();
    float delta = length - g_zero;
    unsigned bits = *(unsigned*)&delta & 0x7fffffff;
    if (*(float*)&bits <= g_epsilon) {
        float r = box.radius;
        low.x = box.center.x - r;
        high.x = box.center.x + r;
        low.y = box.center.y - r;
        high.y = box.center.y + r;
        low.z = box.center.z - r;
        high.z = box.center.z + r;
        return;
    }

    Matrix4x3 rotation(box.orientation);
    rotation.m[3] = box.center;
    const Vec3* m = rotation.m;
    double yx = (float)fabs(m[1].x) * e.y;
    float x = yx + (float)fabs(m[0].x) * e.x + (float)fabs(m[2].x) * e.z;
    low.x = m[3].x - x;
    high.x = m[3].x + x;
    double yy = (float)fabs(m[1].y) * e.y;
    float y = yy + (float)fabs(m[0].y) * e.x + (float)fabs(m[2].y) * e.z;
    low.y = m[3].y - y;
    high.y = m[3].y + y;
    double yz = (float)fabs(m[1].z) * e.y;
    float z = yz + (float)fabs(m[0].z) * e.x + (float)fabs(m[2].z) * e.z;
    low.z = m[3].z - z;
    high.z = m[3].z + z;
}

struct Light {
    char pad0[8];
    TreeNode* node;
    char padC[0x40 - 0xc];
    OrientedBox box;
    char pad6c[0x74 - 0x6c];
    unsigned handle;
    char pad78[0x84 - 0x78];
    unsigned flags;
    char pad88[0xb4 - 0x88];
    Vec3 position;
    char padC0[0x154 - 0xc0];
    Bounds cached;
};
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
};
inline bool Update(float& old, float value) {
    bool changed = fabsf(old - value) > 0.01f;
    old = value;
    return changed;
}
extern const float g_half, g_tenth;   // 00f1b188, 00f1b1fc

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
        if ((h >> 31) == 0) return records[h & 0xffff].Test(9);
        return false;
    }
    void vf05(Light*);
};

inline void srLightManager::GetBounds(Light* light, Bounds* out)
{
    if (light->node->IsAncestorOf(g_nodeA) && (light->flags & 0x8000000)) {
        *out = light->cached;
        return;
    }
    int type = light->flags & 0x18;
    if (type != 0) {
        if (type != 8) {
            if (type != 0x10) {
                out->Fill(g_zero);
                return;
            }
            if (!light->node->IsAncestorOf(g_nodeB)) {
                out->FromSphere(light->position, light->box.radius);
                return;
            }
        }
        out->FromOrientedBox(light->box);
        return;
    }
    out->FromSphere(light->box.center, light->box.radius);
}

// FUNCTION: 007a7750
void srLightManager::vf05(Light* light)
{
    ScopedLock guard(&lock);
    unsigned h = light->handle;
    if ((h >> 31) == 0 && (h & 0x40000000)) return;
    if (IsSkipped(h) || (h >> 31) == 1) return;

    Bounds b;
    GetBounds(light, &b);
    int k = h * 2;
    bool changed = false;
    changed |= Update(x.keys[k], b.low.x);
    changed |= Update(x.keys[k + 1], b.high.x);
    changed |= Update(y.keys[k], b.low.y);
    changed |= Update(y.keys[k + 1], b.high.y);
    changed |= Update(z.keys[k], b.low.z);
    changed |= Update(z.keys[k + 1], b.high.z);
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
                float half = g_half;
                Vec3 center;
                center.x = (b.high.x + b.low.x) * half;
                center.z = (b.high.z + b.low.z) * half;
                float factor = g_tenth * g_two;
                center.y = factor * (b.high.y - b.low.y) + b.low.y;
                Vec3 moved = r.position - center;
                if (moved.LengthSquared() > 0.010000001f) {
                    r.position = center;
                    r.moved = true;
                }
            }
        }
    }
}
}
