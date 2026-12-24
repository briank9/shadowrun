// STATUS: MATCH
// DOES: [Rendering] Adds up one count over all meshes of a model.
// NAME: Adept::RootJointElement::SumMeshCountA
struct Obj {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
  virtual int V(int a, int b);   // +0x3c
};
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

namespace Adept {
struct WeaponElement {
  virtual void s0();
  virtual void s1();
  virtual void s2();
  virtual void s3();
  virtual void s4();
  virtual void s5();
  virtual void s6();
  virtual void s7();
  virtual void s8();
  virtual void s9();
  virtual void s10();
  virtual void s11();
  virtual void s12();
  virtual void s13();
  virtual void s14();
  virtual void s15();
  virtual void s16();
  virtual void s17();
  virtual void s18();
  virtual void s19();
  virtual void s20();
  virtual void s21();
  virtual void s22();
  virtual void s23();
  virtual void s24();
  virtual void s25();
  virtual void s26();
  virtual void s27();
  virtual void s28();
  virtual void s29();
  virtual void s30();
  virtual void s31();
  virtual void s32();
  virtual void s33();
  virtual void s34();
  virtual void s35();
  virtual void s36();
  virtual int Count();   // +0x94
  char pad_4[0x1f0 - 4];
  unsigned* h;   // +0x1f0
  int vf21(int a, int b);
};

// FUNCTION: 00514a40
int WeaponElement::vf21(int a, int b)
{
  int sum = 0;
  for (int i = 0; i < Count(); i++) {
    unsigned* ph = &h[i];
    Obj* o = Resolve(&g_HandleTable[*ph & 0xffff], *ph);
    if (o) sum += o->V(a, b);
  }
  return sum;
}
}

