// STATUS: MATCH
// DOES: [Physics] Makes an object the chosen one of the physics world: tells the old one and the new one with virtual function 37.
struct Obj { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
  virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
  virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
  virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void F(int a);
  int id; };
struct Hnd { unsigned v; Obj* Get(); };
struct World { char pad[0x9c]; Hnd h; void vf51(Obj* o); };
// FUNCTION: 0060ef70
void World::vf51(Obj* o) {
  if (o) {
    Obj* c = h.Get();
    if (c != o) {
      if (c) c->F(0);
      h.v = o->id;
      o->F(0x30);
    }
  }
}
