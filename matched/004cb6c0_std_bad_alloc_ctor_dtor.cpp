// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [App] Removes the application and everything it holds.
// NAME: Adept::Application::~Application
// Adept::Application destructor. The bad_alloc throw belongs to the array resize.
#include <new>
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern void* g_heap;
struct AllocDesc { void* heap; };
extern AllocDesc g_allocDesc;
void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
__forceinline void* operator new[](unsigned size, AllocDesc& desc) {
    void* p = Mem_AllocWithTlsHeap(size, desc.heap);
    if (!p) throw std::bad_alloc();
    return p;
}
__forceinline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Object {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Release();
    int pad4[2];
    long refs;
    void Destroy();
};
extern Object* g_service;
struct HandleEntry { Object* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

struct Ref {
    unsigned id;
    __forceinline Object* Get() const {
        volatile HandleEntry& slot = g_HandleTable[id & 0xffff];
        Object* obj = slot.obj;
        unsigned tag = slot.tag;
        volatile HandleEntry copy;
        copy.obj = obj;
        unsigned current = id;
        copy.tag = tag;
        unsigned __int64 a = copy.tag;
        unsigned __int64 b = current;
        if (a == b)
            return copy.obj;
        return 0;
    }
    __forceinline void ReleaseIfValid() const {
        Object* o = Get();
        if (o) o->Release();
    }
};
struct TableRef : Ref {
    ~TableRef() {
        Object* o = Get();
        if (o && !InterlockedDecrement(&o->refs)) o->Destroy();
    }
};

template<class T> struct Array {
    T* data;
    int capacity;
    int GetCapacity() const { return capacity; }
    ~Array() { if (data) delete[] data; }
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
template<class T> struct Vec {
    int count;
    int GetCount() const { return count; }
    int reserved;
    Array<T> arr;
    __forceinline void Reserve(int n, const int& keep) {
        if (n > reserved) reserved = n;
        if (n > arr.GetCapacity()) arr.ResizeKeep(reserved, keep);
    }
    __forceinline void SetCount(int n) { Reserve(n, count); count = n; }
};
struct _CRITICAL_SECTION { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_CRITICAL_SECTION*);
extern _CRITICAL_SECTION g_appLock;                       // 0x1277ba4

struct ScopedLock {
  _CRITICAL_SECTION* cs;
  ScopedLock(_CRITICAL_SECTION* c) { cs = c; EnterCriticalSection(c); }
  ~ScopedLock() { LeaveCriticalSection(cs); }
};

namespace IO {
struct DynamicStream {
  DynamicStream(unsigned int n);                          // 0x490070
  ~DynamicStream();                                       // 0x490210
  int d[8];
};
}

namespace Adept {
struct AppBase {
  AppBase(int a);                                         // 0x4f08d0
  virtual ~AppBase();                                     // 0x4f0930
  int b4[6];
  int b1c;            // +0x1c
  char b20[5];
  char b25;           // +0x25
  char b26[2];
};

struct Application;
extern Application* g_app;                                // 0x1277b7c

struct Application : AppBase {
  Ref r28;            // +0x28
  Vec<Object*> v2c;   // +0x2c
  Ref r3c;            // +0x3c
  Ref r40[4];         // +0x40
  Ref r50[4];         // +0x50
  int f60;            // +0x60
  char f64;           // +0x64
  char f65;           // +0x65
  int f68;            // +0x68
  char f6c;           // +0x6c
  int pad70[2];
  IO::DynamicStream stream;  // +0x78
  int pad98;
  char f9c[11];       // +0x9c
  char fa7;
  int fa8;
  int fac;            // +0xac
  int fb0;            // +0xb0
  int fb4;            // +0xb4
  Ref rb8;            // +0xb8
  Ref rbc;            // +0xbc
  Ref rc0;            // +0xc0
  char fc4;           // +0xc4
  char fc5;           // +0xc5
  TableRef tc8;       // +0xc8
  char fcc;           // +0xcc
  float fd0;          // +0xd0
  int fd4;            // +0xd4
  int fd8;            // +0xd8
  int fdc;            // +0xdc
  char fe0;           // +0xe0
  int fe4;            // +0xe4

  Application(int a);
  virtual ~Application();
};

// FUNCTION: 004cb6c0
Application::~Application() {
    if (g_service) g_service->Release();
    rb8.ReleaseIfValid();
    rbc.ReleaseIfValid();
    rc0.ReleaseIfValid();
    fd4 = 0;
    g_app = 0;
    for (int i = 0; i < v2c.GetCount(); ++i)
        v2c.arr.data[i]->Release();
    v2c.SetCount(0);
    r3c.Get()->Release();
    for (int i = 0; i < 4; ++i)
        r50[i].Get()->Release();
    ScopedLock lock(&g_appLock);
    r28.Get()->Release();
}
}
