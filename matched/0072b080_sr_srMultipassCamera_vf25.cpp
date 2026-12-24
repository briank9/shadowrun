// STATUS: MATCH game Vec shape (Reserve(n, const int& keep) + int cap = arr.capacity; ResizeKeep(n, int keep) with early return) fixed EBP/EDI; lock+iterator in one local struct LG fixed the slots, the lock ctor also stores the CS pointer into the iterator slot (original dead store)
// DOES: [Camera] Copies the camera into the state for drawing the frame, with its picture effects and the light projection data.
// NAME: sr::srMultipassCamera::CopyToFrameState
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct _CRITICAL_SECTION { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_CRITICAL_SECTION*);

struct ScopedLock {
  _CRITICAL_SECTION* cs;
  ScopedLock(_CRITICAL_SECTION* c) { cs = c; EnterCriticalSection(c); }
  ScopedLock(_CRITICAL_SECTION* c, _CRITICAL_SECTION** x) { cs = c; *x = c; EnterCriticalSection(c); }
  ~ScopedLock() { LeaveCriticalSection(cs); }
};

extern AllocDesc g_cameraAlloc; // 0x1279914
struct Pass { int tag; unsigned id; };
struct PassList {
    char list[0x10];
    _CRITICAL_SECTION cs;
    int Count();         // 0x72ad10
};
struct IdIter {
    PassList* list;
    void* it;
    IdIter(PassList* l) : list(l), it(0) {}
    IdIter() {}
    __forceinline void Init(PassList* l) { list = l; it = 0; }
    void First();          // 0x4f78a0
    void Next();           // 0x4f7b00
    Pass* AdvanceValid();  // 0x4f7bb0
};
struct PassId {
    unsigned id;
    __forceinline PassId& operator=(const PassId& p) { id = p.id; return *this; }
    PassId();             // 0x6a5300
    PassId& operator=(Pass* p) {
        if (p) id = p->id;
        else id = 0;
        return *this;
    }
};
struct PassArr {
    PassId* data;
    int capacity;
    __forceinline void ResizeKeep(int n, int keep) {
        if (n == capacity) return;
        if (n > 0) {
            PassId* nd = new (g_allocDesc) PassId[n];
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
struct PassBuffer {
    int size, reserved;
    PassArr arr;
    __forceinline void Reserve(int n, const int& keep) { if (n > reserved) reserved = n; int cap = arr.capacity; if (n > cap) arr.ResizeKeep(reserved, keep); }
    __forceinline void Resize(int n) { Reserve(n, size); size = n; }
};
struct Record {
    int data[16];
    Record& operator=(const Record& other);  // 0x5406c0
};
struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
    Vec4& operator=(const Vec4& v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
};
template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline Array& operator=(const Array& o) {
        if (this != &o) {
            int n = o.capacity;
            if (n > 0) {
                const T* src = o.data;
                if (n != capacity) {
                    if (data) delete[] data;
                    capacity = n;
                    data = new (g_cameraAlloc) T[n];
                }
                for (int i = 0; i < capacity; i++) data[i] = src[i];
            } else if (data) {
                delete[] data;
                capacity = 0;
                data = 0;
            }
        }
        return *this;
    }
};

struct Config {
    int pad;
    Array<Record> records;
    Array<Vec4> vectors;
    char pad_14[0x38-0x14];
    int value;
};
extern Config* g_config;                       // 0x1942c1c
struct Params {
    char data[0x20];
    Params& operator=(const Params&);          // 0x56d2c0
};
struct Output {
    char pad_0[0x2ac];
    int value;
    Array<Record> records;
    Array<Vec4> vectors;
    char pad_2c0[0x360-0x2c0];
    Params params;
    bool flags[8];
    PassBuffer passes;
};
namespace Elemental {
struct Camera {
    char pad_0[0x450];
    void vf25(Output* out);                    // 0x542480
};
}
struct LG { ScopedLock guard; IdIter it; LG(_CRITICAL_SECTION* c) : guard(c, (_CRITICAL_SECTION**)&it.list) {} };
namespace sr {
struct srMultipassCamera : Elemental::Camera {
    Params params;
    bool flags[8];
    PassList passes;
    void vf25(Output* out);
    __forceinline void Gather(Output* out, PassList* list, IdIter& it) {
        it.Init(list);
        it.First();
        int n = 0;
        Pass* p;
        while ((p = it.AdvanceValid()) != 0) {
            it.Next();
            out->passes.arr.data[n++] = p;
        }
    }
};

// FUNCTION: 0072b080
void srMultipassCamera::vf25(Output* out) {
    Elemental::Camera::vf25(out);
    out->params = params;
    for (int i = 0; i < 8; ++i) out->flags[i] = flags[i];
    {
        LG lg(&passes.cs);
        PassList* list = &passes;
        out->passes.Resize(list->Count());
        Gather(out, list, lg.it);
    }
    out->value = g_config->value;
    out->records = g_config->records;
    out->vectors = g_config->vectors;
}
}
