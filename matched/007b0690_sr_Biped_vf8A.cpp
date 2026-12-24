// STATUS: MATCH
// DOES: [Combat] Remembers the last attacker for 2.5 seconds and passes his id on to the body and to the carried magic.
// NAME: sr::Biped::UpdateRecentAttacker
struct Pair { unsigned __int64 v; };
struct IdHead {
  virtual void v0();
  struct D { char valid; char pad_5[0x3f]; } d;
  IdHead() { d.valid = 0; }
};
struct Identifier;
inline const Pair* AsPair(const Identifier* p);
struct Identifier : Pair, IdHead {
  virtual void v0();
  void Set(const Identifier& id) { const Pair* p = AsPair(&id); v = p->v; d.valid = 0; }
  void Reset() { v = 0x8000000000000000ULL; }
};

inline const Pair* AsPair(const Identifier* p) { return p; }
struct Clock { char pad_0[0x30]; double now; };
extern Clock* g_clock;

struct Target { char pad_0[0x180]; Identifier id; };
struct HandleEntry { Target* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Target* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Target* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Node { void SetFieldOnAllNodes(Identifier id); };   // 0x866780

namespace sr {
struct Biped {
  char pad_0[0xe90];
  Identifier idA;      // 0xe90
  Identifier idB;      // 0xee0
  double t;            // 0xf30
  char pad_f38[0xf90 - 0xf38];
  unsigned h;          // 0xf90
  Node* Find(int kind);   // 0x7d5fb0
  void vf8A();
};
}

// FUNCTION: 007b0690
void sr::Biped::vf8A()
{
  if (g_clock->now - t < 2.5)
    idA.Set(idB);
  else
    idA.Reset();
  Target* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o)
    o->id.Set(idA);
  Node* n = Find(6);
  if (n)
    n->SetFieldOnAllNodes(idA);
}
