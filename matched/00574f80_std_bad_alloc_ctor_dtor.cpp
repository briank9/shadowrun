// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Rendering] Destroys a shape with detail steps and lets go of the index buffers of the steps.
// NAME: Elemental::ProgressiveIndexedPrimitive::~ProgressiveIndexedPrimitive
// Elemental::ProgressiveIndexedPrimitive destructor: releases the refcounted object of every 0x1c-byte level
// (pushing the dead ones onto the lock-free free list), frees the level array (member at +0x128, dtor 0x574db0),
// then the IndexedPrimitive base destructor 0x576980.
#include <new>
struct SListEntry { SListEntry* next; void* val; SListEntry(void* v) : val(v) {} };
extern "C" __declspec(dllimport) SListEntry* __stdcall InterlockedPushEntrySList(void* head, SListEntry* e);
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;         // 0x011e86d8
extern char g_freeList[];    // 0x01279670

namespace Elemental {
struct RefObj { int pad[2]; int refs; };
struct Level { int pad[3]; RefObj* obj; int pad2[3]; };
struct LevelArray {
  Level* data;
  int count;
  int Count() const { return count; }
  Level& At(int i) { return data[i]; }
  ~LevelArray() { if (data) Mem_FreeOrRelease(data, g_heap); }
};

struct IndexedPrimitive {
  virtual ~IndexedPrimitive();
  int pad_4[0x128 / 4 - 1];
};

struct ProgressiveIndexedPrimitive : IndexedPrimitive {
  LevelArray levels;
  virtual ~ProgressiveIndexedPrimitive();
};

inline void Release(RefObj* o) {
  if (o != 0 && --o->refs == 0) {
    SListEntry* e = (SListEntry*)Mem_AllocWithTlsHeap(8, g_heap);
    if (e == 0) throw std::bad_alloc();
    InterlockedPushEntrySList(g_freeList, new (e) SListEntry(o));
  }
}

// FUNCTION: 00574f80
ProgressiveIndexedPrimitive::~ProgressiveIndexedPrimitive() {
  for (int i = 0; i < levels.Count(); i++)
    Release(levels.data[i].obj);
}
}
