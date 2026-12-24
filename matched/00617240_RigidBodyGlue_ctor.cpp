// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Physics] Creates the link between a game object and its rigid body.
// NAME: Havok::RigidBodyGlue::RigidBodyGlue
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Elem {
    char data[0x34];
    Elem();
    Elem& operator=(const Elem& o);
};

struct ElemArray {
    Elem* data;
    int capacity;
    __forceinline ElemArray() : data(0), capacity(0) {}
    ~ElemArray();
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            Elem* nd = new (g_allocDesc) Elem[n];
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

struct BaseGlue {
    BaseGlue(int a);
    virtual ~BaseGlue();
    char pad04[0x1c];
};

struct RigidBodyGlue : BaseGlue {
    bool f20;
    float f24;
    int f28;
    ElemArray m_array;                                 // +0x2c
    float f34;
    float f38;
    float f3c;
    float f40;
    bool f44;
    float f48;
    float f4c;
    RigidBodyGlue(int a);
    virtual ~RigidBodyGlue();
};

// FUNCTION: 00617240
RigidBodyGlue::RigidBodyGlue(int a) : BaseGlue(a) {
    f34 = 3.0f; f38 = 40.0f; f3c = 0.1f; f20 = false; f28 = 0; f40 = 0.0f;
    m_array.Resize(8);
    f24 = 0.0f; f48 = 1.0f; f4c = 0.0f; f44 = false;
}
