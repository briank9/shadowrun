// STATUS: MATCH
// DOES: [Magic] Starts casting a magic: essence, animation and effect.
// NAME: sr::Magic::StartCast
#define V8(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); \
  virtual void n##4(); virtual void n##5(); virtual void n##6(); virtual void n##7();
#define V64(n) V8(n##a) V8(n##b) V8(n##c) V8(n##d) V8(n##e) V8(n##f) V8(n##g) V8(n##h)

struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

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

struct Obj {
  char pad_0[0x88];
  float f88;
  char pad_8c[0xa0 - 0x8c];
  int fa0;
  int fa4;
};

struct Target {
  V64(x) V64(y) V8(w0) V8(w1) V8(w2) V8(w3) V8(w4) V8(w5)   // 176 slots
  virtual void Apply(float s, int a, int b);                   // +0x2c0
};
struct Entry {
  char pad_0[0x10];
  unsigned k;     // +0x10
  char pad_14[0x78 - 0x14];
  unsigned v;     // +0x78
};
static __forceinline int Sec(unsigned k, unsigned v) { return (~k & v) | (~v & k); }
struct Table { Entry* LookupValueById(); };
struct HandleRef { Target* ResolvePtr(); };

namespace sr {
struct Gust {
  V8(a) V8(b) V8(c) V8(d)
  virtual void vf20(Obj* o, int a, int b, float f);   // +0x80
  char pad_4[0x1c - 4];
  union { Table table; unsigned h1c; };
  char pad_20[0x38 - 0x20];
  union { HandleRef ref; unsigned h38; };
  char pad_3c[0xb9 - 0x3c];
  bool field_b9;
  bool field_ba;
  bool field_bb;
  void vf39();
};
}

// FUNCTION: 0087db50
void sr::Gust::vf39() {
  if (!field_bb) {
    field_b9 = true;
    Target* t = ref.ResolvePtr();
    Entry* e = table.LookupValueById();
    t->Apply((float)Sec(e->v, e->k), 0, 1);
  }
  Obj* a = Resolve(&g_HandleTable[h38 & 0xffff], h38);
  Obj* b = Resolve(&g_HandleTable[h1c & 0xffff], h1c);
  vf20(a, b->fa0, b->fa4, b->f88);
}
