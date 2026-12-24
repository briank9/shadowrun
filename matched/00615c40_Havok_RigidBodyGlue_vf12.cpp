// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /GS-
// DOES: [Physics] Copies the interpolated pose of a rigid body to its game object (axes made orthonormal), marks the object as moved and handles its flagged entries.
// FILLER: no-code knobs: _ReadWriteBarrier() after the mask test (keeps the second read of the mask), and y before x in the first length (operand order).
#include <math.h>
#include <intrin.h>
#pragma intrinsic(_ReadWriteBarrier)
struct Vec3 {
    float x, y, z;
    float X() const { return x; }
    float Y() const { return y; }
    __forceinline float Length() const {
        return sqrtf(x * x + y * y + z * z);
    }
    __forceinline void Set(float a, float b, float c) { x = a; y = b; z = c; }
    __forceinline float LengthYFirst() const { float ry = y; float rx = x; return sqrtf(ry * ry + rx * rx + z * z); }
    __forceinline void Normalize() { float inv = 1.0f / LengthYFirst(); Set(x * inv, y * inv, z * inv); }
    __forceinline void SetCross(const Vec3& a, const Vec3& b) {
        x = a.y * b.z - a.z * b.y;
        y = a.z * b.x - a.x * b.z;
        z = a.x * b.y - a.y * b.x;
    }
    __forceinline Vec3& operator=(const Vec3& v) {
        x = v.x;
        y = v.y;
        z = v.z;
        return *this;
    }
};

struct Mat3x4 {
    Vec3 a, b, c, pos;
    __forceinline void Orthonormalize() {
        a.Normalize();
        const Vec3& axis = b;
        Vec3& dst = b;
        float inv = 1.0f / axis.Length();
        dst.x = axis.x * inv;
        dst.y = axis.y * inv;
        dst.z = axis.z * inv;
        c.SetCross(a, axis);
    }
};

struct __declspec(align(16)) Vec4 { float x, y, z, w; };
struct Xform { Vec4 a, b, c, t; };
void __cdecl TransformToMat(Mat3x4* out, const Xform* in);  // 0x609ef0

struct Motion { void approxTransformAt(float t, Xform& out); };   // 0xaa3940
struct RigidBody { char pad0[0xa0]; Motion m_motion; };
struct hkWorldTime { char pad0[0x10]; float m_time; };
struct hkWorld { char pad0[8]; hkWorldTime* m_sim; };
struct GameWorld { char pad0[0x154]; hkWorld* m_world; };
extern GameWorld* g_world;                                 // 0x012790c4

#define V4_(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define V16_(n) V4_(n##a) V4_(n##b) V4_(n##c) V4_(n##d)
struct Entry { char pad0[0x30]; bool m_30; char m_31; bool m_32; char m_33; };
struct EntryList { Entry* data; int n; Entry& operator[](int i) { return data[i]; } };
struct Entity {
    V16_(a) V16_(b) V4_(c)
    virtual void SetTransform(const Mat3x4& m);             // +0x90
    virtual void d1(); virtual void d2(); virtual void d3();
    V4_(e) V4_(f) V16_(g) V4_(h) V4_(i) V4_(j)
    virtual void QueryEntries(unsigned mask, EntryList* l); // +0x130
    char pad4[0x24];
    unsigned m_flags;                                      // +0x28
};
struct EntityMgr {
    V16_(a) V4_(b) virtual void c0(); virtual void c1();
    virtual void OnMoved(Entity* e);                       // +0x58
};
extern EntityMgr* g_entityMgr;                             // 0x01279074

struct RigidBodyGlue {
    V16_(a) V16_(b) V4_(c)
    virtual void d0(); virtual void d1();
    virtual void OnEntry(int i);                           // +0x98
    char pad4[0x14];
    RigidBody* m_body;                                     // +0x18
    char pad1c[0xc];
    unsigned m_mask;                                       // +0x28
    EntryList m_entries;                                   // +0x2c
    void vf12(Entity* e);
};

// FUNCTION: 0x00615c40
void RigidBodyGlue::vf12(Entity* e) {
    Xform xf;
    m_body->m_motion.approxTransformAt(g_world->m_world->m_sim->m_time, xf);
    Mat3x4 m;
    TransformToMat(&m, &xf);
    m.Orthonormalize();
    unsigned char idle = ((e->m_flags >> 24) & 7) == 0;
    e->SetTransform(m);
    if (idle) {
        e->m_flags = (e->m_flags & 0xf9ffffffu) | 0x01000000u;
        g_entityMgr->OnMoved(e);
    }
    if (m_mask) {
        _ReadWriteBarrier(); // FILLER: see the header
        e->QueryEntries(m_mask, &m_entries);
        int i = 0;
        unsigned mask;
        if ((mask = m_mask) != 0) do {
            if (mask & 1) m_entries[i].m_30 = false;
            if (m_entries[i].m_32 && (mask & 1)) OnEntry(i);
            ++i;
            mask >>= 1;
        } while (mask);
    }
}
