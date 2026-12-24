// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Rendering] Notes for every kind of drawing pass the first technique of a shader that the graphics card can run.
// NAME: Elemental::Shader::CollectTechniques
#include <new>

struct AllocDesc { void* heap; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
__forceinline void* operator new[](unsigned int bytes, AllocDesc& d) {
  void* p = Mem_AllocWithTlsHeap(bytes, d.heap);
  if (!p) throw std::bad_alloc();
  return p;
}
__forceinline void operator delete[](void* p) throw() { Mem_FreeOrRelease(p, g_heap); }

#pragma inline_depth(3)
template<class T> struct Array {
    T* data;
    int capacity;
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
    __forceinline void PushBack(const T& x) {
        int i = capacity;
        ResizeKeep(i + 1, i + 1);
        data[i] = x;
    }
};


struct Pass {
    int handle;
    int index;
    int value;
    char flag0, flag1, flag2;
    Pass() : value(0), flag0(0), flag1(0), flag2(0) {}  // 0x578890
};

struct Passes {
    int count;
    int reserved;
    Array<Pass> items;
    Passes() : count(0), reserved(0) { items.data = 0; items.capacity = 0; }
    ~Passes() { if (items.data) delete[] items.data; }
    __declspec(noalias) Passes& operator=(const Passes&); // 0x57a4d0
    __forceinline void Reserve(int n, int keep) {
        if (n > reserved) reserved = n;
        if (n > items.capacity) items.ResizeKeep(reserved, keep);
    }
    __forceinline int PushBack(const Pass& pass) {
        int i = count;
        Reserve(i + 1, i);
        count = i + 1;
        items.data[i] = pass;
        return i;
    }
};
struct Technique {
    int slot;
    void* handle;
    char flags;
    int fieldC;
    Passes passes;
};

struct PassDesc {
    int fields[2];
    int handle;
    char flag0, flag2;
};
struct TechDesc {
    int field0;
    void* handle;
    char flags;
    int fieldC;
    int count;
    int reserved;
    PassDesc** passes;
    int Count() const { return count; }
};
struct Effect {
    int fields[8];
    int count;
    int reserved;
    TechDesc** techniques;
    int Count() const { return count; }
};
struct Ctx;
bool Shader_CheckModelSupport(void*, void*);     // 0x5786f0
bool Render_ParseRenderPassName(TechDesc*, int*);          // 0x719ba0
namespace Elemental {
struct Shader {
    int fields[6];
    void* effect;
    int padding[2];
    Array<Technique*> slots;
    Array<Technique> techniques;
    void LoadTechniques(Effect* source, Ctx* context);
};

// FUNCTION: 0057af10
void Shader::LoadTechniques(Effect* source, Ctx* context) {
    for (int i = 0; i < source->Count(); ++i) {
        TechDesc* desc = source->techniques[i];
        int slot;
        if (!Shader_CheckModelSupport(effect, desc->handle) ||
            !Render_ParseRenderPassName(desc, &slot) || slots.data[slot])
            continue;
        Technique t;
        t.slot = slot;
        t.flags = desc->flags;
        t.handle = desc->handle;
        t.fieldC = desc->fieldC;
        for (int j = 0; j < desc->Count(); ++j) {
            PassDesc* pd = desc->passes[j];
            Pass p;
            p.handle = pd->handle;
            p.index = j;
            p.flag0 = pd->flag0;
            p.flag2 = pd->flag2;
            t.passes.PushBack(p);
        }
        techniques.PushBack(t);
        slots.data[slot] = (Technique*)-1;
    }
    for (int i = 0; i < techniques.capacity; ++i) {
        Technique& t = techniques.data[i];
        if (slots.data[t.slot] == (Technique*)-1) slots.data[t.slot] = &t;
    }
}
}
