// STATUS: MATCH
// DOES: [AI] Probably: tells the character of the AI that is walking to a place about its current effect or object.
// NAME: sr::State_MoveTo::NotifyCharacter
struct Tree { bool IsAncestorOf(void* other); };
struct HSub { void* ResolveE(); };
struct Obj2 {
  char pad_0[0x8];
  Tree* tree;                                 // +0x8
  char pad_c[0x1c - 0xc];
  HSub sub;                                   // +0x1c
  void GetFlag(void* x);
};
struct Link {
  char pad_0[0x10];
  unsigned h;                                 // +0x10
};
struct Obj {
  char pad_0[0x1d8];
  Link* link;                                 // +0x1d8
};
template<class T> struct HandleEntry { T* obj; unsigned tag; };
extern HandleEntry<void> g_HandleTable[];
template<class T>
__forceinline T* Resolve(HandleEntry<void>* p, unsigned h) {
  volatile HandleEntry<void>* q = p;
  void* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry<void> e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return (T*)e.obj;
  return 0;
}
extern void* g_19579e8;

namespace sr {
struct State_MoveTo {
  char pad_0[0x20];
  unsigned h;                                 // +0x20
  void vf33();
};

// FUNCTION: 00803c60
void State_MoveTo::vf33()
{
  Obj* o = Resolve<Obj>(&g_HandleTable[h & 0xffff], h);
  const unsigned& h2 = o->link->h;
  Obj2* p = Resolve<Obj2>(&g_HandleTable[h2 & 0xffff], h2);
  if (p->tree->IsAncestorOf(g_19579e8))
    p->GetFlag(p->sub.ResolveE());
}
}
