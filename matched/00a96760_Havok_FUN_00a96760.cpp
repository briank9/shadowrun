// STATUS: MATCH
// DOES: [Physics] Passes a call on to virtual function 5 of the agent object behind the bridge and returns the given place.
// NAME: hkAgent3Bridge_cleanup_00a96760
struct IfaceV {
  virtual void s0();
  virtual void s1();
  virtual void s2();
  virtual void s3();
  virtual void s4();
  virtual int s5(int a, int b, int c, int d);
};

struct Tri96 { int a; int b; int c; };
struct Holder96 { int pad; IfaceV* obj; };

// FUNCTION: 00a96760
int Fn_00a96760(Tri96* p, Holder96* h, int c, int d, int x)
{
  IfaceV* o = h->obj;
  o->s5(p->a, p->b, p->c, x);
  return c;
}
