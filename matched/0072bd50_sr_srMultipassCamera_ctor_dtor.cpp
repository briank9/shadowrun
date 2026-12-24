// STATUS: MATCH
// DOES: [Camera] Creates the camera of the game with three drawing passes and all picture effects switched on.
// NAME: sr::srMultipassCamera::srMultipassCamera
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* cs);
extern "C" void* __cdecl memset(void* d, int c, unsigned int n);

struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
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

struct Mat44 {
    float m[16];
    Mat44() {}
    Mat44(float a0, float a1, float a2, float a3, float b0, float b1, float b2, float b3,
          float c0, float c1, float c2, float c3, float d0, float d1, float d2, float d3) {
        m[0] = a0; m[1] = a1; m[2] = a2; m[3] = a3; m[4] = b0; m[5] = b1; m[6] = b2; m[7] = b3;
        m[8] = c0; m[9] = c1; m[10] = c2; m[11] = c3; m[12] = d0; m[13] = d1; m[14] = d2; m[15] = d3;
    }
    Mat44& operator=(const Mat44& o);                 // 0x5406c0
    static const Mat44& Identity() {
        static Mat44 I(1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f);
        return I;
    }
};

struct Pass {
    Mat44 m;
    float a, b, c, d, e, f, g, h;
    Pass& operator=(const Pass& o) {
        m = o.m; a = o.a; b = o.b; c = o.c; d = o.d; e = o.e; f = o.f; g = o.g; h = o.h;
        return *this;
    }
    void Reset() { memset(this, 0, sizeof(Pass)); m = Mat44::Identity(); }
};

namespace Elemental {
struct Camera {
    Camera(int a);                                    // 0x541e10
    virtual ~Camera();                                // 0x53e270
    char pad_4[0x160];
    Array<Pass> passes;                               // +0x164
    char pad_16c[0x450 - 0x16c];
};
}

namespace Connect {
struct ParamErrorBase { void* Get(); };               // 0x539c60
}
Connect::ParamErrorBase* Connect_EnsureInitAndGet();  // 0x53cfe0

struct Blender {
    Blender();                                        // 0x56cd70
    ~Blender();                                       // 0x56b880
    void SetBlend(void* p, float t);                  // 0x56d020
    char pad[0x20];
};

struct ListBase {
    int alloc;
    void* head;
    int size;
    void* Create();                                   // 0x46c750
    ListBase() { head = Create(); size = 0; }
    ~ListBase();                                      // 0x480fc0
};

struct LockedList : ListBase {
    int owner;
    char cs[0x18];
    LockedList() { owner = -1; InitializeCriticalSection(cs); }
    ~LockedList() { DeleteCriticalSection(cs); }
};

namespace sr {
struct srMultipassCamera : Elemental::Camera {
    Blender blend;                                    // +0x450
    bool f470, f471, f472, f473, f474, f475, f476, f477;
    LockedList list;                                  // +0x478
    char pad_4a0[0x10];
    srMultipassCamera(int a);
    virtual ~srMultipassCamera() {}
};

// FUNCTION: 0072bd50
srMultipassCamera::srMultipassCamera(int a) : Elemental::Camera(a) {
    f470 = true;
    f471 = true;
    f472 = true;
    f473 = true;
    f474 = true;
    f475 = true;
    f476 = true;
    f477 = false;
    passes.Resize(3);
    for (int i = 0; i < 3; i++)
        passes.data[i].Reset();
    void* p = Connect_EnsureInitAndGet()->Get();
    if (p)
        blend.SetBlend(p, 0.0f);
}
}
