// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Rendering] Destroys a shader; the graphics object is deleted later.
// NAME: Elemental::Shader::~Shader
// Elemental::Shader destructor: returns the handle at +0x18 to a lock-free free list, then destroys five
// array members, then the base destructor 0x46dee0.
#include <new>
struct SListEntry { SListEntry* next; void* val; SListEntry(void* v) : val(v) {} };
extern "C" __declspec(dllimport) SListEntry* __stdcall InterlockedPushEntrySList(void* head, SListEntry* e);
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_nodeHeap;     // 0x01279910
extern char g_freeList[];    // 0x01279668
extern void* g_heap;         // 0x011e86d8

inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct E10 { int a[4]; ~E10(); };
struct E20 { int a[8]; ~E20(); };

template<class T> struct Array {
  T* data;
  int capacity;
  ~Array() { if (data) delete[] data; }
};

namespace Elemental {
struct Resource {
  virtual ~Resource();
  int pad_4[5];
};

struct Shader : Resource {
  void* buf;          // +0x18
  int pad_1c[2];
  Array<int> m24;     // +0x24
  Array<E20> m2c;     // +0x2c
  int pad_34[2];
  Array<int> m3c;     // +0x3c
  Array<E10> m44;     // +0x44
  int pad_4c[2];
  Array<int> m54;     // +0x54
  virtual ~Shader();
};

// FUNCTION: 0057a2c0
Shader::~Shader() {
  if (buf != 0) {
    SListEntry* e = (SListEntry*)Mem_AllocWithTlsHeap(8, g_nodeHeap);
    if (e == 0) throw std::bad_alloc();
    InterlockedPushEntrySList(g_freeList, new (e) SListEntry(buf));
    buf = 0;
  }
}
}
