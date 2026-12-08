// STATUS: 6.6% body/calls right (inlined vector::push_back, _Uninit_fill_n + _Insert_n) but ours gets an and esp,-8 frame for the 8-byte Ref temp, so tags/regs shift; original likely LTCG-inlined push_back (ltcg.py hung >9 min on this file)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <vector>
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct Item;
struct Ref {
  Item* p;
  unsigned f : 4;
  Ref(Item* x) { f = 0; p = x; }
};
template<> inline void std::allocator<Ref>::deallocate(Ref* p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }
struct RV : std::vector<Ref> {
  __forceinline void PushBack(const Ref& v) {
    if (size() < capacity())
      _Mylast = _Ufill(_Mylast, 1, v);
    else
      insert(end(), v);
  }
};
typedef std::vector<Item*> IV;

struct Queue {
  char pad_0[8];
  IV pending;
  void Flush(RV& out);
};

// FUNCTION: 005efb10 ?Flush@Queue@@QAEXAAURV@@@Z
void Queue::Flush(RV& out) {
  for (IV::iterator it = pending.begin(); it != pending.end(); ++it)
    out.PushBack(Ref(*it));
}
