// STATUS: MATCH
// DOES: [Network] Carries out a shot or strike of a weapon that another machine reported, and takes its rounds from clip and reserve.
// NAME: sr::Weapon::FireFromNetwork
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve2(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return ((HandleEntry*)&e)->obj;
  return 0;
}
__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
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

#define V1(n) virtual void v##n();
#define V10(n) V1(n##0) V1(n##1) V1(n##2) V1(n##3) V1(n##4) V1(n##5) V1(n##6) V1(n##7) V1(n##8) V1(n##9)
#define V100(n) V10(n##0) V10(n##1) V10(n##2) V10(n##3) V10(n##4) V10(n##5) V10(n##6) V10(n##7) V10(n##8) V10(n##9)

struct Ai;
struct Sub1c { int Resolve(); };
struct Obj {
  V100(a) V10(b0) V10(b1) V10(b2) V10(b3) V10(b4)
  virtual void Do(int r, Ai* ai, bool flag, int z);
  char pad_4[0x1c - 4];
  Sub1c s1c;
  char pad_1d[0x3a0 - 0x1d];
  unsigned value;
  bool IsValueBelowThreshold(int v);
};
struct Mover {
  unsigned GetA();
  unsigned GetB();
  void SetMaskedFlags(unsigned a, unsigned b);
};
struct Sub440 { Mover* GetValueByHandle8(); };
struct Arg { char a, b, c; };

struct Ai {
  char pad_0[0x1c];
  unsigned h1c;
  char pad_20[0x440 - 0x20];
  Sub440 s440;
  char pad_441[0x44c - 0x441];
  unsigned h44c;
  void UpdateTargetState(Arg* a);
  bool TrySetStateFromFlag(Arg* a);
  void UpdateMovement(Arg* a);
};

// FUNCTION: 00897480
void Ai::UpdateMovement(Arg* arg) {
  Obj* self = Resolve(&g_HandleTable[h1c & 0xffff], h1c);
  Obj* o = Resolve2(&g_HandleTable[h44c & 0xffff], h44c);
  if (!o) return;
  int r = o->s1c.Resolve();
  if (o->IsValueBelowThreshold(r)) return;
  if (arg->c) { UpdateTargetState(arg); return; }
  bool flag = false;
  Mover* m = s440.GetValueByHandle8();
  if (m) {
    unsigned v = self->value;
    unsigned a = m->GetA();
    unsigned b = m->GetB();
    unsigned d;
    if (b > v) {
      d = b - v;
    } else {
      v -= b;
      d = 0;
      if (a > v) a -= v; else a = 0;
    }
    m->SetMaskedFlags(a, d);
  }
  if (TrySetStateFromFlag(arg)) flag = true;
  o->Do(r, this, flag, 0);
}
