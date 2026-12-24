// STATUS: MATCH
// DOES: [Effects] Destroys the store of all decals.
// NAME: Adept::DecalManager::~DecalManager
#include <windows.h>

extern void* g_heap;                                   // DAT_011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();

struct Base {
  Base(void* a);
  virtual ~Base();
  int pad[0x2f];
};

struct CritSec {
  CRITICAL_SECTION cs;
  int pad;
  ~CritSec() { DeleteCriticalSection(&cs); }
};

struct OwnedPtr {
  void* p;
  int n;
  ~OwnedPtr() { if (p) Mem_FreeOrRelease(p, g_heap); }
};

struct Vec12 {
  int alloc;
  void* first;
  void* last;
  void* end;
  int a;
  int b;
  ~Vec12() {
    if (first) Mem_FreeOrRelease(first, g_heap);
    first = 0; last = 0; end = 0;
  }
};

namespace Adept {
struct DecalManager : Base {
  CritSec m_cs;          // 0xc0
  OwnedPtr m_objects;    // 0xdc
  Vec12 m_v0;            // 0xe4
  Vec12 m_v1;            // 0xfc
  Vec12 m_v2;            // 0x114
  Vec12 m_v3;            // 0x12c
  DecalManager(void* a);
  virtual ~DecalManager();
  void ShutdownLocked();
};

// FUNCTION: 00506cc0
DecalManager::~DecalManager() {
  ShutdownLocked();
}
}
