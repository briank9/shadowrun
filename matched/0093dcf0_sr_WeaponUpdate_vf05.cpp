// STATUS: 14.1% same code shape; register choice differs: original keeps Client* c in ebp and recomputes it+1, ours strength-reduces it+1 into ebp and reads c from its stack slot (shifts everything)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// sr::WeaponUpdate::vf05: base vf05, then clear this client's bit in every pending update; updates nobody needs any
// more are destroyed and erased (stops after 9 still-pending ones).
#define _SECURE_SCL 0
#include <vector>
extern int g_heap;                                   // 0x11e86d8
void __stdcall Mem_FreeOrRelease(void* p, int heap) throw();  // 0x466680
struct Pending {
  unsigned mask;
  void Reset();                                      // 0x93b390
  ~Pending() { Reset(); }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
};
struct Client { char pad_0[0x50]; int bit; };

namespace sr {
struct NetUpdate {
  void vf05(int a, int b, Client* c);                // 0x85cd80
};
struct WeaponUpdate : NetUpdate {
  char pad_0[0x278];
  std::vector<Pending*> pending;                     // +0x278
  void vf05(int a, int b, Client* c);
};

// FUNCTION: 0093dcf0
void WeaponUpdate::vf05(int a, int b, Client* c)
{
  NetUpdate::vf05(a, b, c);
  int n = 0;
  std::vector<Pending*>::iterator it = pending.begin();
  while (it != pending.end()) {
    Pending* p = *it;
    if (p->mask & (1 << c->bit)) {
      if ((p->mask &= ~(1 << c->bit)) == 0) {
        delete p;
        it = pending.erase(it);
        continue;
      }
      if (n == 8) return;
      n++;
    }
    ++it;
  }
}
}
