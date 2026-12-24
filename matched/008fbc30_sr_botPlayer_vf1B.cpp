// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Bots] Hands out the start data of a bot player.
// NAME: sr::botPlayer::GetStartData
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_tlsHeap;

struct State {
  int a, b, c, d, e, f;
  State() { a = 0; b = 0; c = 0; d = 0; e = 0; f = 0; }
  static void* operator new(unsigned int size) {
    void* p = Mem_AllocWithTlsHeap(size, g_tlsHeap);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, g_tlsHeap); }
};

namespace sr {
struct botPlayer {
  char pad_0[0x548];
  State state;                                     // +0x548
  State* vf1B();
};
}

// FUNCTION: 008fbc30
State* sr::botPlayer::vf1B()
{
  State* s = new State;
  s->a = state.a;
  s->b = state.b;
  s->c = state.c;
  s->d = state.d;
  s->e = state.e;
  s->f = state.f;
  return s;
}
