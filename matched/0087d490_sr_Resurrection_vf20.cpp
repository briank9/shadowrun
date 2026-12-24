// STATUS: MATCH
// DOES: [Magic] Plays the casting animation of a magic.
// NAME: sr::Magic::PlayCastAnimation
struct Obj {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26();
  virtual void SetMode(int m);   // +0x6c
  void Order_DispatchFormEvent(int ev);
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Unit {
  char pad_0[0x35c];
  unsigned* hA;      // +0x35c
  int pad_360;
  int idx;           // +0x364
  char pad_368[0x478 - 0x368];
  float f478;        // +0x478
  char pad_47c[0x7fc - 0x47c];
  unsigned* hB;      // +0x7fc
};

namespace sr {
struct Resurrection {
  void vf20(Unit* u, int kind, int mode, float f);
};

// FUNCTION: 0087d490
void Resurrection::vf20(Unit* u, int kind, int mode, float f) {
  unsigned* pa = &u->hA[u->idx];
  Obj* a = Resolve(&g_HandleTable[*pa & 0xffff], *pa);
  unsigned* pb = &u->hB[u->idx];
  Obj* b = Resolve(&g_HandleTable[*pb & 0xffff], *pb);
  int v = 0x4c;
  if (kind != 0) {
    switch (kind) {
    case 1: v = 0x18; break;
    case 4: v = 0x19; break;
    }
    u->f478 = f;
    a->Order_DispatchFormEvent(v);
    if (b) b->Order_DispatchFormEvent(v);
  }
  switch (mode) {
  case 0: if (kind != 0) v = -1; break;
  case 2: v = 10; break;
  case 3: v = 0xb; break;
  }
  a->SetMode(v);
  if (b) b->SetMode(v);
}
}
