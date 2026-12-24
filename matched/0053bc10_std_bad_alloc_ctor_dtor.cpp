// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Rendering] Creates the store of render targets with the views for a divided screen.
// NAME: Elemental::RenderTargetManager::RenderTargetManager
// RenderTargetManager constructor. The bad_alloc paths are inlined array allocations.
#include <new>
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();   // 0x466680
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap); // 0x4665d0
struct AllocDesc { void* heap; };
extern AllocDesc g_allocDesc;                             // 0x011e86e0
extern void* g_heap;                                      // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d);   // 0x004010e1
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

inline void* operator new[](unsigned int n, const AllocDesc& d) {
    void* p = Mem_AllocWithTlsHeap(n, d.heap);
    if (!p) throw std::bad_alloc();
    return p;
}

template<class T, class Alloc = const AllocDesc> struct Array {
  T* data;
  int capacity;
  Array() : data(0), capacity(0) {}
  ~Array();
  __forceinline void Resize(int n) {
    if (n == capacity) return;
    if (n > 0) {
      T* nd = new (static_cast<Alloc&>(g_allocDesc)) T[n];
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

extern "C" void* __cdecl memset(void* p, int val, unsigned int n);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
struct Obj {
  int pad[3];
  volatile long refs;
  void Release();      // 0x46d8c0
};
struct HandleEntry { union { struct { Obj* obj; unsigned tag; }; unsigned __int64 packed; }; };
extern HandleEntry g_HandleTable[]; // 0x011e8cf0

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  HandleEntry e;
  *(Obj* volatile*)&e.obj = o;
  unsigned hh = h;
  *(unsigned volatile*)&e.tag = t;
  unsigned __int64 a = *(unsigned volatile*)&e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Handle {
  unsigned h;
  __forceinline void Clear() {
    Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
    if (o && !InterlockedDecrement(&o->refs))
      o->Release();
    h = 0;
  }
};

extern int g_targetCount;    // 0x01101274
namespace Elemental {
struct Viewport {
    int x, y, width, height;
    float minZ, maxZ;
};
struct __declspec(align(16)) Vec4 {
    Vec4() {}
    Vec4(float l, float r, float t, float b) { Set(l, r, t, b); }
    Vec4& operator=(const Vec4& o) {
        x = o.x;
        y = o.y;
        z = o.z;
        w = o.w;
        return *this;
    }
    float x, y, z, w;
    void Set(float l, float r, float t, float b) {
        x = l; y = r; z = t; w = b;
    }
};
struct __declspec(align(16)) Target {
    int f0;
    void *color, *depth;
    Handle hC, h10, h14, h18;
    int index1C, index20, index24, f28;
    bool b2c, b2d, b2e, b2f, b30;
    char pad31[0x40-0x31];
    Vec4 coords;
    float f50;
    int f54, f58;
    Viewport vp;
    int data[3];
    Vec4 colorValue;
    int f90;
    bool b94, b95;
    Target();                               // 0x53b150
    ~Target();                              // 0x53b010
    Target& operator=(const Target&);        // 0x53b840
};
struct __declspec(align(16)) View {
    Viewport first, second;
    Vec4 rect;
    float fov, aspect;
    View& operator=(const View& o) {
        first = o.first;
        second = o.second;
        rect = o.rect;
        fov = o.fov;
        aspect = o.aspect;
        return *this;
    }
};
struct RenderTargetManager {
    virtual ~RenderTargetManager();
    int current;
    Array<Target, AllocDesc> targets;
    Array<View> views;
    Array<bool> flags;
    int f20, f24, f28;
    RenderTargetManager();
};

// FUNCTION: 0053bc10
RenderTargetManager::RenderTargetManager() {
    current = 0;
    targets.Resize(g_targetCount);
    memset(targets.data, 0, targets.capacity * sizeof(Target));
    for (int i = 0; i < g_targetCount; ++i) {
        Target& t = targets.data[i];
        t.color = 0;
        t.depth = 0;
        t.hC.Clear();
        t.h10.Clear();
        t.h14.Clear();
        t.h18.Clear();
        t.b2c = false;
        t.b2d = false;
        t.b2e = false;
        t.b2f = true;
        t.b30 = false;
        t.index1C = -1;
        t.index20 = -1;
        t.index24 = -1;
        t.coords = Vec4(1.0f, 1.0f, 0.0f, 1.0f);
        t.f50 = 1.0f;
        t.f58 = 0;
        t.vp.minZ = 0.0f; t.vp.maxZ = 1.0f;
        t.vp.x = 0; t.vp.y = 0; t.vp.height = 0; t.vp.width = 0;
        t.f0 = 0;
        t.colorValue = Vec4(0.0f, 0.0f, 0.0f, 1.0f);
        t.b94 = false; t.b95 = false;
        t.f28 = 1;
    }
    views.Resize(10);
    flags.Resize(3);
    if (flags.capacity != 3) {
        if (flags.data) delete[] flags.data;
        flags.capacity = 3;
        flags.data = new (static_cast<const AllocDesc&>(g_allocDesc)) bool[3];
    }
    for (int i = 0; i < flags.capacity; ++i) flags.data[i] = true;
    f20 = 1; f24 = 0; f28 = 0;
    for (int i = 0; i < 10; ++i) {
        views.data[i].first.x = 0;
        views.data[i].first.y = 0;
        views.data[i].first.height = 0;
        views.data[i].first.width = 0;
        views.data[i].first.minZ = 0.0f;
        views.data[i].first.maxZ = 1.0f;
        views.data[i].second.x = 0;
        views.data[i].second.y = 0;
        views.data[i].second.height = 0;
        views.data[i].second.width = 0;
        views.data[i].second.minZ = 0.0f;
        views.data[i].second.maxZ = 1.0f;
        views.data[i].rect = Vec4(0.0f, 1.0f, 0.0f, 1.0f);
        views.data[i].fov = 1.483529806137085f;   // 85 degrees
        views.data[i].aspect = 16.0f / 9.0f;
    }
}
}
