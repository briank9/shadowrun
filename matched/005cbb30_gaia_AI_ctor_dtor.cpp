// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Destroys the common part of an AI with its behaviours and triggers.
// NAME: gaia::AI::~AI
#define _SECURE_SCL 0
#include <vector>
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);

struct WS { char* s;
  long* Rc() const { return (long*)(s - 4); }
  WS() : s(0) {}
  WS(const WS& o) : s(o.s) { if (s) InterlockedIncrement(Rc()); }
  WS& operator=(const WS& o);
  static void Free(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
  ~WS() { if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free(Rc()); } } };
struct E { char* s;
  long* Rc() const { return (long*)(s - 4); }
  E() : s(0) {}
  E(const E& o) : s(o.s) { if (s) InterlockedIncrement(Rc()); }
  E& operator=(const E& o);
  ~E() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, DAT_011e86d8); } };
template<> inline void std::allocator<E>::deallocate(E* p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }
template<> __declspec(nothrow) void std::_Destroy_range<E, std::allocator<E> >(E*, E*, std::allocator<E>&, std::_Nonscalar_ptr_iterator_tag);

struct Item {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Shutdown();
};
template<> inline void std::allocator<Item*>::deallocate(Item** p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }

struct Owned {
  virtual void v0(); virtual void v1(); virtual void v2();
  virtual void Destroy(int);
};

struct HandleList480fc0 {
  char pad_0[0x10];
  void DrainAndRelease();                                       // 0x481030
  ~HandleList480fc0();                                                      // 0x480fc0
};
struct StrPair { char pad[8]; ~StrPair(); };                  // 0x5865e0

struct Registry { void Unregister(void* o); };                // 0x4b7c10
extern Registry* g_registry;                                    // 0x1277b18

namespace Adept {
struct AIInterface {
  virtual ~AIInterface();                                       // 0x50ad90
  char pad_4[0x44];
};
}

namespace gaia {
struct AI : Adept::AIInterface {
  StrPair m_48;
  char pad_50[0x38];
  Owned* m_88;
  HandleList480fc0 m_8c;
  std::vector<E> m_9c;
  char pad_ac[0xc];
  WS m_b8;
  char pad_bc[0x10];
  HandleList480fc0 m_cc;
  HandleList480fc0 m_dc;
  char pad_ec[0x10];
  std::vector<Item*> m_fc;
  WS m_10c;
  WS m_110;
  int pad_114;
  WS m_118;
  WS m_11c;
  char pad_120[0x48];
  WS m_168;
  WS m_16c;
  void FreeMatchingLocked();                                    // 0x4f0300
  virtual ~AI();
};

// FUNCTION: 005cbb30
AI::~AI() {
  for (std::vector<Item*>::iterator it = m_fc.begin(); it != m_fc.end(); ++it)
    (*it)->Shutdown();
  m_fc.clear();
  m_cc.DrainAndRelease();
  if (g_registry) g_registry->Unregister(this);
  if (m_88) m_88->Destroy(1);
  m_8c.DrainAndRelease();
  FreeMatchingLocked();
}
}
