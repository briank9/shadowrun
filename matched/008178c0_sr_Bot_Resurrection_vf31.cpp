// STATUS: MATCH
// DOES: [AI] Probably: checks whether the chosen body can be resurrected from here and otherwise puts it on the list of bodies to leave out.
// NAME: sr::Bot_Resurrection::CheckChosenBody
struct Obj;
struct Sub10 { struct Rng* Get(); };           // 0x4dbf00
struct Rng { struct Searcher* Find(int k); };   // 0x7d5fb0
struct Searcher { bool Reach(Obj* o, Rng* r, int z); };   // 0x867540
struct Holder { char pad_0[0x10]; Sub10 s; };
struct Obj { char pad_0[0x1d8]; Holder* h1d8; };

struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct ObjList { void Insert(Obj* o); };   // 0x817420

namespace sr {
struct Bot_Resurrection {
  virtual void v0();
  char pad_4[0x20 - 4];
  unsigned h20;
  char pad_24[0x60 - 0x24];
  ObjList list60;
  char pad_61[0x70 - 0x61];
  unsigned h70;
  void vf31();
};

// FUNCTION: 008178c0
void Bot_Resurrection::vf31() {
  Obj* self = Resolve(&g_HandleTable[h20 & 0xffff], h20);
  Obj* t = Resolve(&g_HandleTable[h70 & 0xffff], h70);
  if (t == 0) return;
  Holder* hd = self->h1d8;
  Rng* r = hd->s.Get();
  Searcher* s = r->Find(6);
  if (s == 0) return;
  if (!s->Reach(t, r, 0)) return;
  list60.Insert(t);
  h70 = 0;
}
}
