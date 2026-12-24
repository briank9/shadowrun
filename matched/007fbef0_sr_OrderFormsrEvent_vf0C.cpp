// STATUS: MATCH
// DOES: [Effects] Works out for each of up to four players whether an effect is seen in first person or from outside, and from which direction it reaches the own character.
// NAME: sr::OrderFormsrEvent::ResolveViewers
struct Obj;
template<class T> inline T J_(T x){ return x ? x : x; }
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* ResolveMid(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

__forceinline Obj* ResolvePre(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

__forceinline Obj* ResolveS1(HandleEntry* p, unsigned h) {
  HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = *(volatile unsigned*)&q->tag;
  HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  *(volatile unsigned*)&e.tag = t;
  unsigned __int64 a = *(volatile unsigned*)&e.tag;
  unsigned __int64 b = hh;
  if (a == b) return *(Obj* volatile*)&e.obj;
  return 0;
}
struct Tree { bool IsAncestorOf(void* n); };        // 0x488ca0
struct SubRef { Obj* Resolve(); };                  // 0x71ea70
extern void* g_rootNode;                            // 0x1959d38

struct Obj {
  char pad_0[8];
  Tree* tree;
  char pad_c[0xcc - 0xc];
  float weight;
  char pad_d0[0x44c - 0xd0];
  SubRef sub;
  Obj* ResolveLinked();                             // 0x8f6910
};

struct Slot {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
  virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
  virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
  virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
  virtual void v38(); virtual void v39(); virtual void v3a();
  virtual bool IsReady();                           // +0xec
  bool GetEntityFlagD1();                           // 0x7c4640
  char pad_4[0x2e4 - 4];
  unsigned handle;
};

struct Idx { int v; Idx(int x) : v(x) {} };
struct Players {
  Slot* GetSlot(const Idx& i);                      // 0x4eafc0
  Obj* Query(const Idx& i);                         // 0x71e760
};
extern Players* g_players;                          // 0x1279074

struct Form {
  char pad_0[0x1c];
  unsigned handle;
  char pad_20[0xfc - 0x20];
  int index;
  char pad_100[0x138 - 0x100];
  char* flags;
};

struct OrderFormsrEvent {
  char pad_0[0x64];
  unsigned handle;
  char pad_68[0x80 - 0x68];
  volatile bool f80;
  volatile bool f81;
  volatile bool f82;
  void SetOk() { f81 = true; f82 = true; }
  void SetBad() { f80 = true; f82 = true; }
  void Compute(Form* f, Obj* o, int i);             // 0x7fb920
  void vf0C(Form* f, bool b);
};

// FUNCTION: 007fbef0
void OrderFormsrEvent::vf0C(Form* f, bool b) {
  Obj* target = ResolveS1(&g_HandleTable[handle & 0xffff], handle);
  int i = 0;
  f81 = false;
  f80 = false;
  f82 = false;
  Obj* matched = 0;
  if (target && target->tree->IsAncestorOf(g_rootNode))
    target = target->sub.Resolve();
  int count = 0;
  for (; i < 4; i++) {
    Slot* s = g_players->GetSlot(Idx(i));
    if (s) {
      { int& cc = count; cc++; }
      Obj* q = g_players->Query(Idx(i));
      if (q && target == q) {
        matched = q;
        if (s->IsReady())
          SetOk(); else if (s->GetEntityFlagD1()) {
          if (b)
            SetOk();
          else
            SetBad();
        } else {
          f80 = true;
        }
        f->index = i;
        if (ResolvePre(&g_HandleTable[s->handle & 0xffff], s->handle)->ResolveLinked() == q) {
          f->flags[i] = 1;
          Compute(f, q, i);
        }
      } else {
        f80 = true;
      }
    }
  }
  if (count > 1)
    f82 = false;
  if (!target || target != matched) {
    Obj* o = ResolveMid(&g_HandleTable[f->handle & 0xffff], f->handle);
    if (o->weight != 0.0f) {
      for (int i = 0; i < 4; i++) {
        Slot* s = g_players->GetSlot(Idx(i));
        if (s) {
          Obj* r = ResolvePre(&g_HandleTable[s->handle & 0xffff], s->handle);
          Obj* q = g_players->Query(Idx(i));
          if (q && r->ResolveLinked() == q) {
            f->flags[i] = 1;
            Compute(f, q, i);
          }
        }
      }
    }
  }
}
