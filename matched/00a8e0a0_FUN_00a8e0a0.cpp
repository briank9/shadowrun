// STATUS: MATCH
// DOES: [Physics] Works out the box around a body in the space of the other body, with the collision margin.
// NAME: hkBvTreeAgent_calcAabb
struct Tmp {
  int d[16];
  void Init(int a, int b);
};

struct Base {
  virtual void v0(); virtual void v1(); virtual void v2();
  virtual void v3(); virtual void v4(); virtual void v5();
  virtual void Do(Tmp* t, float f, int p);
};

struct A {
  Base* obj;
  int pad4;
  int f8;
};
struct B { int pad[2]; int f8; };
struct C { int pad; float f4; };

// FUNCTION: 00a8e0a0
void __cdecl FUN_00a8e0a0(A* a, B* b, C* c, int p) {
  __declspec(align(16)) Tmp t;
  t.Init(b->f8, a->f8);
  a->obj->Do(&t, c->f4, p);
}
