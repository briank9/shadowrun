// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Rendering] Creates an empty shader with a place for every kind of drawing pass.
// NAME: Elemental::Shader::Shader
// Elemental::Shader construction, with per-slot arrays at +0x24 and +0x44.
#include <new>

struct AllocDesc { void* heap; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* __stdcall Mem_AllocWithTlsHeap(unsigned, void*);
void __stdcall Mem_FreeOrRelease(void*, void*);
void* operator new[](unsigned, AllocDesc&);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T>
struct Array {
    T* data;
    int capacity;
    Array() : data(0), capacity(0) {}
    ~Array() { if (data) delete[] data; }
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            T* next = new (g_allocDesc) T[n];
            if (data) {
                int keep = n < capacity ? n : capacity;
                while (keep) {
                    --keep;
                    next[keep] = data[keep];
                }
                delete[] data;
            }
            data = next;
        } else {
            delete[] data;
            data = 0;
        }
        capacity = n;
    }
};

namespace Elemental {
struct Value { int fields[3]; };
struct Slot {
    int count, reserved;
    Array<Value> values;
    Slot() throw();
    ~Slot();
    Slot& operator=(const Slot&);
    static void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
    static void operator delete[](void* p, AllocDesc&) { Mem_FreeOrRelease(p, g_heap); }
    static __forceinline void* operator new[](unsigned n, AllocDesc& desc) {
        void* p = Mem_AllocWithTlsHeap(n, desc.heap);
        if (!p) throw std::bad_alloc();
        return p;
    }
};
struct Param { int fields[8]; ~Param(); };
struct Resource {
    Resource(void*);
    virtual ~Resource();
    int fields[3];
};
struct Settings {
    int a, b;
    Settings() : a(0), b(0) {}
};
struct Shader : Resource {
    Settings settings;
    void* handle;
    int fields1c[2];
    Array<int> slots;
    Array<Param> params;
    int field34, field38;
    Array<int> indices;
    Array<Slot> bindings;
    int field4c, field50;
    Array<int> data;
    int field5c;
    bool flag60, flag61, flag62;
    Shader(void*);
    virtual ~Shader();
};
extern int g_slotCount;
extern int g_defaults[2];

// FUNCTION: 0057a880
Shader::Shader(void* owner)
    : Resource(owner), field34(0), field38(0), field4c(0), field50(0),
      field5c(0), flag60(false), flag61(false), flag62(false)
{
    slots.Resize(g_slotCount);
    for (int i = 0; i < g_slotCount; ++i)
        slots.data[i] = 0;
    bindings.Resize(g_slotCount);
    settings.a = g_defaults[0];
    settings.b = g_defaults[1];
    handle = 0;
}
}
