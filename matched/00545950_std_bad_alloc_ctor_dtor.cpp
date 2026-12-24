// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Rendering] Destroys a texture object.
// NAME: Elemental::BaseTexture::~BaseTexture
// Destructor of a non-polymorphic class: pushes the two pointers at +0x44 and +0x40 onto the lock-free free list
// (8-byte SList entries from the heap at 0x01279910), then the base destructor 0x49bbb0.
#include <new>
struct SListEntry { SListEntry* next; void* val; SListEntry(void* v) : val(v) {} };
extern "C" __declspec(dllimport) SListEntry* __stdcall InterlockedPushEntrySList(void* head, SListEntry* e);
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_listHeap;     // 0x01279910
extern char g_freeList[];    // 0x01279670

__forceinline void PushFree(void* const& o) {
  SListEntry* e = (SListEntry*)Mem_AllocWithTlsHeap(8, g_listHeap);
  if (e == 0) throw std::bad_alloc();
  InterlockedPushEntrySList(g_freeList, new (e) SListEntry(o));
}

struct Base {
  ~Base();
  int pad[0x40 / 4];
};

struct Derived : Base {
  void* a40;
  void* a44;
  ~Derived();
};

// FUNCTION: 00545950
Derived::~Derived() {
  if (a44) PushFree(a44);
  if (a40) PushFree(a40);
}
