// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Player] Creates a player with no money, no equipment and empty statistics.
// NAME: sr::srPlayer::srPlayer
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
    Array() : data(0), capacity(0) {}
    ~Array() { delete[] data; }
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

namespace Generic {
struct Obfuscated {
    virtual ~Obfuscated();
    int key, value;
};
template <class T> struct ObfuscatedTypeOf : Obfuscated {
    virtual ~ObfuscatedTypeOf();
    ObfuscatedTypeOf();
};
}
struct Obf {
    unsigned int key;
    unsigned char enc;
    Generic::ObfuscatedTypeOf<int> obj;
    unsigned int val;
    Obf() { enc = 1; }
    ~Obf();
    __forceinline void Set(unsigned int u) {
        if (enc != 0) { Ordinal_5021(obj.key, obj.value, u); return; }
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

struct Handle { unsigned __int64 v; Handle() : v(0) {} };
struct SlotGrid {
    Handle h[4][2];
    Handle* operator[](int j) { return h[j]; }
};
extern Handle g_nullHandle;
struct Bundle { Handle* data; int count; Bundle() : data(0), count(0) {} ~Bundle(); };
struct Mapping { int a, b, c, d; };

namespace Netlib {
struct Hd { int lo; int hi; Hd() : lo(0), hi(0x80000000) {} };
struct IdData {
  char b4;               // +4
  char pad5[0x43];
  Hd h;                  // +0x48
  IdData() { b4 = 0; }
};
struct IdA : IdData { virtual void vf00(); };   // vftable 0xf0b568
}

struct Owner {
  char pad_4[0x12c];
  Owner(int a);                // 0x50f070
  virtual ~Owner();            // 0x50eb30
};

struct WString {
    wchar_t* p;
    WString() : p(0) {}
    ~WString() throw();        // 0x40114f
};

struct Node;
struct ListA {
    int al;
    Node* head;
    int size;
    ListA() { head = Buynode(); size = 0; }
    ~ListA();
    Node* Buynode();
};
struct ListB {
    int al;
    Node* head;
    int size;
    ListB() { head = Buynode(); size = 0; }
    ~ListB();
    Node* Buynode();
};
struct VecB {
    int al;
    void* first, *last, *end;
    VecB() : first(0), last(0), end(0) {}
    ~VecB();
};
struct P4 { int v; P4() : v(0) {} };
struct P4b { int v; P4b() { v = 0; } };
namespace sr {
struct srPlayer : Owner {
    Netlib::IdA id130;          // 0x130
    Netlib::IdA id180;          // 0x180
    bool b1d0;
    int x1d4;
    int x1d8, x1dc;
    bool b1e0;
    ListA list1e4;
    ListB list1f0;
    int pad1fc[3];
    bool b208, b209;
    char pad20a[0x218 - 0x20a];
    bool b218, b219, b21a;
    int x21c;
    bool b220, b221;
    WString s224;
    int x228, x22c;
    int x230, x234;
    bool b238, b239, b23a, b23b, b23c;
    int x240, x244, x248;
    bool b24c;
    float f250;
    char pad254[0xc];
    Vec3 position, direction;
    int x278;
    double d280;
    int x288, x28c;
    double d290;
    bool b298, b299;
    char pad29a[0x2b8 - 0x29a];
    double d2b8;
    int x2c0, x2c4, x2c8, x2cc;
    VecB vec2d0;
    P4 p2e0;
    P4 p2e4;
    Array<unsigned char> tech[2], magic[2];
    Mapping mappings[2][3];
    char pad368[0x30];
    int f398;
    int x39c;
    int x3a0;
    unsigned char current[2];
    SlotGrid slots;
    int values[4][2], counts[4][2];
    Array<Bundle> bundles[2];
    short f438;
    int x43c;
    Obf balance;
    bool done;
    int total;
    int f460, f464, f468;
    float f46c;
    int counters[35];
    bool b4fc, b4fd, b4fe;
    int stats[18];
    srPlayer(int a);
    virtual ~srPlayer();
};

// FUNCTION: 00784f30
srPlayer::srPlayer(int a) : Owner(a), x1d8(0), x1dc(0), x228(0), x22c(0), x240(0), x288(0), x2cc(0),
        x43c(0)
{
    b23a = false;
    b23b = false;
    b23c = false;
    x21c = -1;
    b238 = false;
    b239 = false;
    x234 = 0;
    x278 = -1;
    d280 = 0.0;
    x28c = 0;
    d290 = 0.0;
    b298 = false;
    b299 = false;
    b220 = false;
    x244 = 0;
    x248 = 0;
    b208 = false;
    b209 = false;
    x230 = -1;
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
    b221 = false;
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
    x3a0 = 0;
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
    x2c0 = -1;
    x2c4 = -1;
    x2c8 = -1;
    b1e0 = true;
    d2b8 = 0.0;
}
}
