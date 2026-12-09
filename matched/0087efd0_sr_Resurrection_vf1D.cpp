// STATUS: 44.1% only an edi/ebp swap differs (&target in ebp, resolved ptrs in edi in the original; 1 byte from [ebp] disp8); tried ph/ref/TRef* locals, void*, block scope, early returns, helper shapes
#define V1(p) virtual void p();
#define V4(p) V1(p##0) V1(p##1) V1(p##2) V1(p##3)
#define V16(p) V4(p##0) V4(p##1) V4(p##2) V4(p##3)

int __stdcall Ordinal_5021(int a, int b, int v);

struct Anim { void Transition(int a); };           // 0x8c3740
struct ARef { Anim* Get(); int d; };               // 0x7aba60

struct Ent {
  char pad_0[0x8c];
  float f8c;
  char pad_90[0x35c - 0x90];
  ARef* arr35c;
  int pad_360;
  int idx;          // +0x364
  char pad_368[0x7fc - 0x368];
  ARef* arr7fc;
  char pad_800[0x984 - 0x800];
  float f984;
};
struct HandleEntry { Ent* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Ent* Resolve(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  Ent* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Target;
struct TRef {
  unsigned h;
  Target* Get();                                   // 0x71ea70
  Ent* Res() { return Resolve(&g_HandleTable[h & 0xffff], h); }
};

struct EncF {
  int key;
  int a;
  int b;
  void Set(float v) { Ordinal_5021(a, b, *(int*)&v); }
};

namespace sr {
struct Resurrection {
  V16(a) V16(b) V4(c0)
  virtual void Set90(int v);                       // 0x90
  virtual void s94(); virtual void s98(); virtual void s9c();
  virtual void sa0(); virtual void sa4();
  virtual void Finish();                           // 0xa8
  char pad_4[0x18];
  unsigned handle;                                 // +0x1c
  char pad_20[8];
  int state;                                       // +0x28
  EncF enc;                                        // +0x2c
  TRef target;                                     // +0x38
  char pad_3c[0xb8 - 0x3c];
  bool b8;
  bool b9;
  void Apply(Target* t, Ent* e);                   // 0x87d900
  void CallItems();                                // 0x87e8b0
  void vf1D();
};

// FUNCTION: 0087efd0
void Resurrection::vf1D()
{
  Ent* self = Resolve(&g_HandleTable[handle & 0xffff], handle);
  Ent* t = target.Res();
  if (!(t->f984 > 0.05)) {
    Anim* a0 = t->arr35c[t->idx].Get();
    a0->Transition(0);
    Anim* a = t->arr7fc[t->idx].Get();
    if (a)
      a->Transition(0);
  }
  if (state != 6 && state != 5) {
    state = 5;
    enc.Set(self->f8c);
    b9 = false;
    CallItems();
    Set90(1);
    Finish();
    if (b8) {
      Target* tg = target.Get();
      Apply(tg, self);
      b8 = false;
      enc.Set(0.1f);
    }
  }
}
}
