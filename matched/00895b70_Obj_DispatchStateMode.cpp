// STATUS: MATCH
// DOES: [Weapons] Changes a weapon to the carry mode that was asked for earlier and shows the fitting model.
// NAME: sr::Weapon::ApplyPendingCarryMode
// Obj_DispatchStateMode
struct Node;
struct Tree { bool IsAncestorOf(void* p); };      // 0x488ca0
struct Node {
  int pad_0[2];
  Tree* tree;                                      // +0x8
  void Set(int slot, int v);                       // 0x517ec0
  void SetFlag(int f);                             // 0x547d60
};
extern void* g_1279328;

struct HandleEntry { Node* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Node* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Node* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Comp { int d; Node* Get(); };                      // 0x4ce200
struct State;
struct Ent { State* Owner(); };                    // 0x71eb40
struct Pl { char pad_0[0x9c8]; char f9c8; };
struct PlH { int d; Pl* Get(); };                         // 0x6fd750
struct Ctl {
  char pad_0[0x1c];
  PlH pl;                                          // +0x1c
  char pad_20[0xf98 - 0x20];
  int f98;                                         // +0xf98
  Ent* Cur();                                      // 0x93f060
  void SetRefs(State* s);                          // 0x961540
};
struct CtlH { int d; Ctl* Get(); };                       // 0x71ea70
struct Lnk;
struct LnkH { int d; Lnk* Get(); };                       // 0x7ac840

struct State {
  char pad_0[0x60];
  unsigned h60;                                    // +0x60
  char pad_64[0xbc - 0x64];
  LnkH lnk;                                        // +0xbc
  char pad_c0[0x3c0 - 0xc0];
  int f3c0;                                        // +0x3c0
  char pad_3c4[0x3f4 - 0x3c4];
  Comp c3f4;                                       // +0x3f4
  Comp c3f8;                                       // +0x3f8
  char pad_3fc[0x404 - 0x3fc];
  int mode;                                        // +0x404
  int pending;                                     // +0x408
  char pad_40c[0x410 - 0x40c];
  int f410;                                        // +0x410
  char pad_414[0x44c - 0x414];
  CtlH ctl;                                        // +0x44c
  void UpdateTimer(int v);                         // 0x88ce00
  void ResetEffect();                              // 0x88cf00
  void UpdateLinked(Lnk* l);                       // 0x891e80
  void DispatchStateMode();
};

// FUNCTION: 00895b70
void State::DispatchStateMode() {
  int m = pending;
  if (m <= 0) return;
  Node* o = Resolve(&g_HandleTable[h60 & 0xffff], h60);
  if (o && o->tree->IsAncestorOf(g_1279328) && mode != m) {
  mode = m;
  Ctl* c = ctl.Get();
  Pl* pl = 0;
  if (c) {
    pl = c->pl.Get();
    Ent* e = c->Cur();
    if (e) {
      State* s = e->Owner();
      if (s == this) c->SetRefs(s);
    }
  }
  Node* a = c3f4.Get();
  Node* b = c3f8.Get();
  int st = 4;
  if (c && (st = c->f98) == 6) {
    o->Set(0xffff, -1); a->Set(0xffff, -1); b->Set(0xffff, -1);
  } else if (mode == 1) {
    o->Set(0, -1); a->Set(0xffff, -1); b->Set(0xffff, -1);
    if (st == 2) {
      o->Set(0xffff, f410); a->Set(0, f410); o->SetFlag(0x10);
    } else {
      o->SetFlag(f3c0);
      if (st == 3) o->Set(0xffff, f410);
    }
  } else if (mode == 2) {
    o->Set(0xffff, -1); a->Set(0xffff, -1); b->Set(0, -1);
    if (st == 2) {
      b->Set(0xffff, f410); a->Set(0, f410); o->SetFlag(0x10);
    } else {
      o->SetFlag(f3c0);
      if (st == 3) b->Set(0xffff, f410);
    }
  } else if (mode == 3) {
    UpdateTimer(1); ResetEffect();
    a->Set(0xffff, -1); o->Set(0xffff, -1); b->Set(0xffff, -1);
  } else if (mode == 4) {
    UpdateTimer(1); ResetEffect();
    if (st == 2 || st == 3) {
      o->Set(0xffff, -1); a->Set(0xffff, -1); b->Set(0xffff, -1);
    } else if (pl->f9c8) {
      o->Set(0xffff, -1); a->Set(0xffff, -1); b->Set(0, -1); o->SetFlag(f3c0);
    } else {
      o->Set(0, -1); a->Set(0xffff, -1); b->Set(0xffff, -1); o->SetFlag(f3c0);
    }
  }
  Lnk* l = lnk.Get();
  if (l) UpdateLinked(l);
  }
  pending = 0;
}
