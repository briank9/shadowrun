// STATUS: MATCH
// DOES: [Tech] Ends the effect of a tech item on this machine: plays the end effect, hides the screen effect and clears its mark.
struct T { bool Ok(); };
struct H { int h; T* Get(); };
struct A {
  virtual void f0(); virtual void g1(); virtual void g2(); virtual void g3(); virtual void g4(); virtual void g5(); virtual void g6(); virtual void g7(); virtual void g8(); virtual void g9(); virtual void g10(); virtual void g11(); virtual void g12(); virtual void g13(); virtual void g14(); virtual void g15(); virtual void g16(); virtual void g17(); virtual void g18(); virtual void g19(); virtual void g20(); virtual void g21(); virtual void g22(); virtual void g23(); virtual void g24(); virtual void g25(); virtual void g26(); virtual void g27(); virtual void g28(); virtual void g29(); virtual void g30(); virtual void g31(); virtual void g32(); virtual void g33(); virtual void g34(); virtual void g35(); virtual void g36(); virtual void g37(); virtual void g38();
  virtual void V9c(T*);
  virtual void k1(); virtual void k2(); virtual void k3(); virtual void k4(); virtual void k5(); virtual void k6(); virtual void k7();
  virtual void Vbc();
  char pad[0x28 - 4]; H hnd; char flag;
  void vf2A(int);
};
// FUNCTION: 00880960
void A::vf2A(int) {
  if (flag) {
    T* t = hnd.Get();
    if (t->Ok()) {
      V9c(t);
      Vbc();
      flag = 0;
    }
  }
}


