// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Physics] Creates an empty group of rays.
// NAME: Havok::BaseGroupRayCaster::BaseGroupRayCaster
// Base constructor of the group ray caster: stores the ray count and sizes the
// per-ray result array (0x40 bytes each).
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct hkVector4 { float x, y, z, w; hkVector4() {} void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; } };
struct ResId { int lo, hi; };
struct Handle { int value;  };
struct __declspec(align(16)) RayResult {
    hkVector4 from;            // +0x00
    hkVector4 to;              // +0x10
    bool active;               // +0x20
    int i24;                   // +0x24
    int pad28[2];
    ResId id;                  // +0x30
    Handle handle;             // +0x38
    __forceinline RayResult& operator=(const RayResult& o) {
        from = o.from; to = o.to; active = o.active; i24 = o.i24; id = o.id; handle = o.handle;
        return *this;
    }
    RayResult();               // 0x60b930
};

struct RayArray {
    RayResult* data;
    int capacity;
    RayArray() : data(0), capacity(0) {}
    ~RayArray() { delete[] data; }
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            RayResult* nd = new (g_allocDesc) RayResult[n];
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

struct BaseGroupRayCaster {
    virtual ~BaseGroupRayCaster();
    int count;                 // +0x04
    RayArray rays;             // +0x08
    BaseGroupRayCaster(int n);
};

// FUNCTION: 0060d640
BaseGroupRayCaster::BaseGroupRayCaster(int n) { count = n; rays.Resize(n); }
