// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Destroys the AI of a character with its senses, its mood and its notes.
// NAME: gaia::MoverAI::~MoverAI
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

struct Threat {
  char pad_0[0x4c8];
  int f4c8;
  ~Threat();
};

inline void FreeThreat(Threat* p) {
  if (p) {
    p->~Threat();
    Mem_FreeOrRelease(p, DAT_011e86d8);
  }
}

template<> inline void std::allocator<Threat*>::deallocate(Threat** p, size_t) {
  Mem_FreeOrRelease(p, DAT_011e86d8);
}
template<> inline void std::allocator<int>::deallocate(int* p, size_t) {
  Mem_FreeOrRelease(p, DAT_011e86d8);
}

struct Owned {
  virtual ~Owned();
};
struct State { ~State(); };       // 0x5eff10
struct HandleList480fc0 { ~HandleList480fc0(); };         // 0x480fc0

namespace gaia {
struct AI {
  virtual ~AI();                  // 0x5cbb30
  char pad_4[0xfc - 4];
  std::vector<Item*> m_fc;
  char pad_10c[0x170 - 0x10c];
  void FreeMatchingLocked();      // 0x4f0300
};
struct MoverAI : AI {
  char pad_170[0x10];
  Owned* m_180;
  Owned* m_184;
  Item *m_188, *m_18c, *m_190;
  char pad_194[0x1d0 - 0x194];
  State* m_1d0;
  WS m_1d4;
  Owned* m_1d8;
  char pad_1dc[0x228 - 0x1dc];
  std::vector<Threat*> a, b;
  std::vector<int> m_248;
  char pad_258[8];
  std::vector<E> m_260;
  WS m_270;
  HandleList480fc0 m_274;
  virtual ~MoverAI();
};

// FUNCTION: 005c46a0 ??1MoverAI@gaia@@UAE@XZ
MoverAI::~MoverAI() {
  for (std::vector<Item*>::iterator it = m_fc.begin(); it != m_fc.end(); ++it)
    (*it)->Shutdown();
  m_fc.clear();
  State* state = m_1d0;
  if (state) {
    state->~State();
    Mem_FreeOrRelease(state, DAT_011e86d8);
  }
  delete m_1d8;
  delete m_184;
  delete m_180;
  m_188->Shutdown();
  m_18c->Shutdown();
  m_190->Shutdown();
  for (std::vector<Threat*>::iterator it = a.begin(); it != a.end(); ) {
    Threat* p = *it;
    if (p->f4c8 != 0) {
      p->~Threat();
      Mem_FreeOrRelease(p, DAT_011e86d8);
      it = a.erase(it);
    } else
      ++it;
  }
  for (std::vector<Threat*>::iterator it = a.begin(); it != a.end(); ++it)
    FreeThreat(*it);
  for (std::vector<Threat*>::iterator it = b.begin(); it != b.end(); ++it)
    FreeThreat(*it);
  a.clear();
  b.clear();
  FreeMatchingLocked();
}
}
