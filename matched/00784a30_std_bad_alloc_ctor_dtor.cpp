// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Player] Resets a player for a new match: no money, no statistics, no magic, tech or weapons, empty quick slots.
// NAME: sr::srPlayer::Reset
#include <new>
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
struct AllocDesc { void* heap; };
void* __stdcall Mem_AllocWithTlsHeap(unsigned bytes, void* heap); // 004665d0
inline void* operator new[](unsigned bytes, const AllocDesc& desc) {
    void* p = Mem_AllocWithTlsHeap(bytes, desc.heap);
    if (!p) throw std::bad_alloc();
    return p;
}
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
inline void operator delete[](void* p, const AllocDesc&) { Mem_FreeOrRelease(p, g_heap); }
template<class T> struct Array {
    T* data;
    int capacity;
    T& operator[](int i) { return data[i]; }
    __forceinline void ResizeKeep(int n, int keep) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
            if (data) {
                int c = keep < capacity ? keep : capacity;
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
void __stdcall Ordinal_5021(unsigned int a, int b, unsigned int c);
__forceinline unsigned int Enc(unsigned int x, unsigned int k) { return (~x & k) | (~k & x); }
struct Obf {
    unsigned int key;
    unsigned char enc;
    char pad_5[0x7];
    unsigned int lo;
    int hi;
    unsigned int val;
    __forceinline void Set(unsigned int u) {
        if (enc != 0) { Ordinal_5021(lo, hi, u); return; }
        val = key ? Enc(key, u) : u;
    }
};

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
    static const Vec3& Origin() { static Vec3 v(0, 0, 0); return v; }
    static const Vec3& Zero() { static Vec3 v(0, 0, 0); return v; }
};

struct Handle { int a, b; };
extern Handle g_nullHandle;
struct Bundle { Handle* data; int count; ~Bundle(); };
struct Mapping { int a, b, c, d; };
struct StateId { int lo, hi; };

namespace sr {
struct srPlayer {
    char pad0[0x178];
    StateId id178;
    char pad180[0x48];
    StateId id1c8;
    bool b1d0;
    char pad1d1[0x218 - 0x1d1];
    bool b218, b219, b21a;
    char pad21b[0x24c - 0x21b];
    bool b24c;
    float f250;
    char pad254[0xc];
    Vec3 position, direction;
    char pad278[0x2e8 - 0x278];
    Array<unsigned char> tech[2], magic[2];
    Mapping mappings[2][3];
    char pad368[0x30];
    int f398;
    char pad39c[8];
    unsigned char current[2];
    Handle slots[4][2];
    int values[4][2], counts[4][2];
    Array<Bundle> bundles[2];
    short f438;
    char pad43a[6];
    Obf balance;
    bool done;
    int total;
    int f460, f464, f468;
    float f46c;
    int counters[35];
    bool b4fc, b4fd, b4fe;
    int stats[18];
    void Reset();
};

// FUNCTION: 00784a30
void srPlayer::Reset()
{
    balance.Set(0);
    f460 = 0;
    f464 = 0;
    f468 = 0;
    f46c = 0.0f;
    counters[0] = 0; counters[1] = 0; counters[2] = 0; counters[3] = 0; counters[4] = 0;
    counters[5] = 0; counters[6] = 0; counters[7] = 0; counters[8] = 0; counters[9] = 0;
    counters[10] = 0; counters[11] = 0; counters[12] = 0; counters[13] = 0; counters[14] = 0;
    counters[15] = 0; counters[16] = 0; counters[17] = 0; counters[18] = 0; counters[19] = 0;
    counters[20] = 0; counters[21] = 0; counters[22] = 0; counters[23] = 0; counters[24] = 0;
    counters[25] = 0; counters[26] = 0; counters[27] = 0; counters[28] = 0; counters[29] = 0;
    counters[30] = 0; counters[31] = 0; counters[32] = 0; counters[33] = 0; counters[34] = 0;
    b4fc = false;
    b4fd = false;
    b4fe = false;
    stats[0] = 0; stats[1] = 0; stats[2] = 0; stats[3] = 0; stats[4] = 0;
    stats[5] = 0; stats[6] = 0; stats[7] = 0; stats[8] = 0; stats[9] = 0;
    stats[10] = 0; stats[11] = 0; stats[12] = 0; stats[13] = 0; stats[14] = 0;
    stats[15] = 0; stats[16] = 0; stats[17] = 0;
    done = false;
    b218 = false;
    b219 = false;
    b21a = false;
    b24c = false;
    _ReadWriteBarrier();
    f250 = 999.0f;

    for (int i = 0; i < 2; ++i) {
        current[i] = 7;
        for (int j = 0; j < 4; ++j) {
            slots[j][i] = g_nullHandle;
            values[j][i] = 0;
            counts[j][i] = 0;
        }
        bundles[i].ResizeKeep(0, 0);
    }
    for (int i = 0; i < 2; ++i) {
        tech[i].ResizeKeep(10, 10);
        for (int t = 0; t < 10; ++t)
            tech[i][t] = 0;
        magic[i].ResizeKeep(9, 9);
        for (int m = 0; m < 9; ++m)
            magic[i][m] = 0;
        mappings[i][0].a = -1;
        mappings[i][0].b = -1;
        mappings[i][0].c = -1;
        mappings[i][0].d = 0;
        mappings[i][1].a = -1;
        mappings[i][1].b = -1;
        mappings[i][1].c = -1;
        mappings[i][1].d = 0;
        mappings[i][2].a = -1;
        mappings[i][2].b = -1;
        mappings[i][2].c = -1;
        mappings[i][2].d = 0;
    }

    f398 = 0;
    position = Vec3::Origin();
    direction = Vec3::Zero();
    id178.lo = 0;
    id178.hi = 0x80000000;
    id1c8.lo = 0;
    id1c8.hi = 0x80000000;
    b1d0 = false;
    f438 = 0;
}
}
