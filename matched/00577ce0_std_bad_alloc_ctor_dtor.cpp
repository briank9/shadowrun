// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Rendering] Destroys the description of a corner point format; the graphics object is deleted later.
// NAME: Elemental::VertexDeclaration::~VertexDeclaration
// Elemental::VertexDeclaration destructor: hands the buffer at +0x44 back to a lock-free free list (a game-heap
// node pushed with InterlockedPushEntrySList), then the base destructor 0x49bbb0.
#include <new>
struct SListEntry { SListEntry* next; void* val; SListEntry(void* v) : val(v) {} };
extern "C" __declspec(dllimport) SListEntry* __stdcall InterlockedPushEntrySList(void* head, SListEntry* e);
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_nodeHeap;     // 0x01279910
extern char g_freeList[];    // 0x01279660

namespace Elemental {
struct Resource {
  virtual ~Resource();
  int pad_4[16];
};

struct VertexDeclaration : Resource {
  void* buf;
  virtual ~VertexDeclaration();
};

// FUNCTION: 00577ce0
VertexDeclaration::~VertexDeclaration() {
  if (buf != 0) {
    SListEntry* e = (SListEntry*)Mem_AllocWithTlsHeap(8, g_nodeHeap);
    if (e == 0) throw std::bad_alloc();
    InterlockedPushEntrySList(g_freeList, new (e) SListEntry(buf));
    buf = 0;
  }
}
}
