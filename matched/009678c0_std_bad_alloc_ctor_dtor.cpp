// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Animation] Sets all animation values of a character to their start.
// NAME: sr::Biped::ResetAnimationValues
// Reset the biped's pose and resize three animation handle arrays.
// The bad_alloc label comes from the allocator's failure path.
#include <new>
extern void* g_heap;                                  // 0x011e86d8
extern void* g_allocHeap;                             // 0x011e86e0
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
struct AllocDesc { int x; };
__forceinline void* operator new[](unsigned int n, AllocDesc&) {
    void* p = Mem_AllocWithTlsHeap(n, g_allocHeap);
    if (!p) throw std::bad_alloc();
    return p;
}
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
extern AllocDesc g_allocDesc;

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
            for (int i = 0; i < n; ++i) nd[i] = 0;
            if (data) {
                int c = n < capacity ? n : capacity;
                while (c) { --c; nd[c] = data[c]; }
                delete[] data;
            }
            data = nd;
        } else {
            delete[] data;
            data = 0;
        }
        capacity = n;
    }
};

typedef unsigned Handle;
struct Block {
    int data[6];
    Block& operator=(const Block&);
};
extern Block g_defaultBlock;

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
    static const Vec3& Zero() { static Vec3 v(0.0f, 0.0f, 0.0f); return v; }
    static const Vec3& Origin() { static Vec3 v(0.0f, 0.0f, 0.0f); return v; }
    static const Vec3& Down() { static Vec3 v(-0.0f, -1.0f, -0.0f); return v; }
    static const Vec3& ZeroAngle() { static Vec3 v(0.0f, 0.0f, 0.0f); return v; }
    static const Vec3& ZeroOffset() { static Vec3 v(0.0f, 0.0f, 0.0f); return v; }
    void Clear() { x = 0.0f; y = 0.0f; z = 0.0f; }
};
struct Quat {
    float x, y, z, w;
    Quat() {}
    Quat(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    Quat& operator=(const Quat& q) { x = q.x; y = q.y; z = q.z; w = q.w; return *this; }
    static const Quat& Identity() { static Quat q(0.0f, 0.0f, 0.0f, 1.0f); return q; }
};
namespace sr {
struct Biped {
    char pad0[0x354];
    Array<Handle> slots, secondary;
    char pad364[0x384 - 0x364];
    bool b384, b385, b386;
    char pad387[0x39c - 0x387];
    bool b39c, b39d, b39e;
    int state;
    int pad3a4[2];
    Vec3 points[4];
    Vec3 origin;
    Vec3 angles, limits, offsets, facing;
    float f418, f41c, f420, f424, f428, f42c, f430, f434, f438, f43c, f440;
    bool b444;
    float f448, f44c, f450;
    bool b454;
    Block block;
    bool b470;
    int pad474;
    float f478, f47c, f480, f484, f488, f48c;
    bool b490;
    int modeA, modeB;
    bool b49c;
    Vec3 v4a0, v4ac, v4b8, v4c4, v4d0;
    int pad4dc;
    bool b4e0;
    int i4e4, i4e8;
    char pad4ec[0x608 - 0x4ec];
    float f608;
    bool b60c;
    float f610;
    bool b614, b615, b616, b617;
    int i618, i61c;
    char pad620[0x65c - 0x620];
    int i65c, i660, i664;
    char pad668[8];
    Quat rotations[4];
    char pad6b0[0x6f0 - 0x6b0];
    Vec3 v6f0, v6fc;
    bool b708, b709;
    Vec3 down;
    char pad718[8];
    Quat pose[6];
    char pad780[0x7fc - 0x780];
    Array<Handle> extra;
    bool b804, b805;
    char pad806[0xc5c - 0x806];
    float speed;

    void Reset();
};

// FUNCTION: 009678c0
void Biped::Reset()
{
    modeA = 2;
    modeB = 2;
    block = g_defaultBlock;
    b804 = false;
    b805 = false;
    b386 = false;
    origin = Vec3::Origin();
    angles.Clear();
    limits = Vec3(0.0f, 0.0f, 3.1415927f);
    offsets.Clear();
    points[0] = Vec3::Zero();
    points[1] = Vec3::Zero();
    points[2] = Vec3::Zero();
    points[3] = Vec3::Zero();
    b384 = false;
    b385 = false;
    b454 = false;
    b470 = false;
    f488 = 0.0f;
    f48c = 0.0f;
    v6f0.Clear();
    v6fc.Clear();
    rotations[0] = Quat::Identity();
    rotations[1] = Quat::Identity();
    rotations[2] = Quat::Identity();
    rotations[3] = Quat::Identity();
    b708 = false;
    b709 = false;
    down = Vec3::Down();
    pose[0] = Quat::Identity();
    pose[1] = Quat::Identity();
    pose[2] = Quat::Identity();
    pose[3] = Quat::Identity();
    pose[4] = Quat::Identity();
    pose[5] = Quat::Identity();
    i65c = 0;
    i660 = 0;
    i664 = 0;
    i4e4 = 0;
    i4e8 = 0;
    b444 = true;
    f434 = 0.0f;
    f438 = 0.0f;
    f43c = 0.0f;
    f440 = 0.0f;
    f608 = 0.3f;
    b60c = false;
    f610 = 0.0f;
    facing = Vec3::ZeroAngle();
    f480 = 1.0f;
    f484 = 1.0f;
    speed = 0.0f;
    f41c = 0.0f;
    f418 = 0.0f;
    f450 = 0.0f;
    f44c = 0.0f;
    f420 = 0.0f;
    f424 = 0.0f;
    f430 = 0.0f;
    f428 = 0.0f;
    f42c = 0.0f;
    f448 = 0.0f;
    f478 = 1.0f;
    f47c = 1.0f;
    b39c = false;
    b39d = false;
    b39e = false;
    b4e0 = false;
    b49c = false;
    v4a0.Clear();
    v4ac.Clear();
    v4b8.Clear();
    v4c4 = Vec3::Zero();
    v4d0 = Vec3::ZeroOffset();
    b490 = false;
    b614 = false;
    b615 = false;
    b616 = false;
    b617 = false;
    i618 = 0;
    i61c = 0;
    extra.Resize(11);
    slots.Resize(11);
    secondary.Resize(11);
    state = 1;
}
}
