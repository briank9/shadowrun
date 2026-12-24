// STATUS: MATCH
// DOES: [Loading] Destroys an entry of the resource search list: releases its two texts.
// NAME: ResourcePathEntry_Destroy
// SharedRefPair_Release: destructor of a pair of ref-counted string handles (members destroyed in reverse order).
extern void* g_heap;                                   // DAT_011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
struct RefStr {
  static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
  static void* operator new(unsigned int, void* p) { return p; }
  static void operator delete(void*, void*) {}
  RefStr() {}
  char* m_p;
  ~RefStr() {
    if (m_p && InterlockedDecrement((long*)m_p - 1) == 0)
      Mem_FreeOrRelease(m_p - 4, g_heap);
  }
  void* ScalarDelete(unsigned int flags);
};

struct Pair {
  RefStr a;                                            // +0x00
  RefStr b;                                            // +0x04
  ~Pair();
};

// FUNCTION: 0071d350
Pair::~Pair() {}
