// STATUS: MATCH (unlisted_4944)
// DOES: [Core] Calls virtual function 6 of the object with the three given arguments.
struct B { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
  virtual int V6(int a, float b, int c);
  int Fwd(int a1, float a2, int a3); };
// FUNCTION: 005bb3e0
int B::Fwd(int a1, float a2, int a3) { return V6(a1, a2, a3); }
