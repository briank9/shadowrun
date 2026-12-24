// STATUS: MATCH
// DOES: [Effects] Creates the empty store of all decals.
// NAME: Adept::DecalManager::DecalManager
#include <windows.h>

struct Base {
  Base(void* a);
  virtual ~Base();
  int pad[0x2f];
};

struct CritSec {
  CRITICAL_SECTION cs;
  int pad;
  CritSec() { InitializeCriticalSection(&cs); }
  ~CritSec();
};

struct OwnedPtr {
  void* p;
  int n;
  OwnedPtr() : p(0), n(0) {}
  ~OwnedPtr();
};

struct Vec12 {
  int alloc;
  void* first;
  void* last;
  void* end;
  int a;
  int b;
  Vec12() : first(0), last(0), end(0), a(0), b(0) {}
  ~Vec12();
  void Reserve(unsigned int n);
};

struct Vec48 {
  int alloc;
  void* first;
  void* last;
  void* end;
  int a;
  int b;
  Vec48() : first(0), last(0), end(0), a(0), b(0) {}
  ~Vec48();
  void Reserve(unsigned int n);
};

namespace Adept {
struct DecalManager : Base {
  CritSec m_cs;          // 0xc0
  OwnedPtr m_objects;    // 0xdc
  Vec12 m_v0;            // 0xe4
  Vec12 m_v1;            // 0xfc
  Vec12 m_v2;            // 0x114
  Vec48 m_v3;            // 0x12c
  DecalManager(void* a);
  virtual ~DecalManager();
  void ShutdownLocked();
};

// FUNCTION: 005074f0
DecalManager::DecalManager(void* a) : Base(a) {
  m_v0.Reserve(3000);
  m_v1.Reserve(3000);
  m_v2.Reserve(3000);
  m_v3.Reserve(3000);
  ShutdownLocked();
}
}
