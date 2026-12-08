// STATUS: 14.9% same code shape; compiler strength-reduces it+1 (erase source) into a spilled induction var, original recomputes lea ecx,[ebx+4] (likely LTCG; same issue as 0093dcf0)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// sr::WeaponUpdate::vf0B: base vf0B, then clear this client's bit in every pending update; updates nobody needs any
// more are destroyed and erased.
#define _SECURE_SCL 0
#include <vector>
extern int g_heap;                                   // 0x11e86d8
void __stdcall Mem_FreeOrRelease(void* p, int heap) throw();  // 0x466680
struct BitstreamBase {
  void* vftable;
  int field_04;
  void SetFlagOne4();                                // 0x65d1c0
  ~BitstreamBase();                                  // 0x65df80
};
struct Pending {
  unsigned mask;
  int field_4;
  BitstreamBase bs;
  ~Pending() { bs.SetFlagOne4(); }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
};
struct Client { char pad_0[0x44]; int bit; };

namespace sr {
struct NetUpdate {
  void vf0B(Client* c);                              // 0x85cdb0
};
struct WeaponUpdate : NetUpdate {
  char pad_0[0x278];
  std::vector<Pending*> pending;                     // +0x278
  void vf0B(Client* c);
};

// FUNCTION: 0093dda0
void WeaponUpdate::vf0B(Client* c)
{
  NetUpdate::vf0B(c);
  std::vector<Pending*>::iterator it = pending.begin();
  while (it != pending.end()) {
    Pending* p = *it;
    if ((p->mask &= ~(1 << c->bit)) == 0) {
      delete p;
      pending.erase(it);
    } else {
      ++it;
    }
  }
}
}
