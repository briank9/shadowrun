// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Clears all goals of a platoon.
// NAME: sr::srPlatoon::ClearGoals
#define _SECURE_SCL 0
#include <vector>

void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct HandleList480fc0 {
  char pad_0[0x10];
  ~HandleList480fc0();                                   // 0x480fc0
  void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};
struct List {
  char pad_0[0x20];
  void UnlinkAll();                          // 0x480b10
};
struct Rec {
  int a, b;
  double t;
  Rec& operator=(const Rec& o) { a = o.a; b = o.b; t = o.t; return *this; }
};
struct Pending {
  char pad_0[0x20c];
  std::vector<Rec> recs;                     // 0x20c
  std::vector<HandleList480fc0*> nodes;                  // 0x21c
  List list;                                 // 0x22c
  int count;                                 // 0x24c
  void FlushAndClear();
};

// FUNCTION: 00846f70
void Pending::FlushAndClear()
{
  std::vector<HandleList480fc0*>::iterator e = nodes.end();
  for (std::vector<HandleList480fc0*>::iterator it = nodes.begin(); it != e; ++it)
    delete *it;
  nodes.clear();
  recs.clear();
  list.UnlinkAll();
  count = 0;
}
