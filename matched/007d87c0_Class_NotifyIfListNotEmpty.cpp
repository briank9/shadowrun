// STATUS: MATCH
// DOES: [Magic] Calls virtual function 29 of a spell that a character has; does nothing if they do not have it.
struct Obj { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
  virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
  virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void F(); };
struct H { Obj* Get(); };
struct Item { char pad[0x10]; H h; };
struct Iter { int c; Item* cur; Item* end; };
struct Map { void Find(Iter* out, const int* key); };
__forceinline void FindKey(Map& m, Iter& it, int key) { m.Find(&it, &key); }
struct C { char pad[0x8ec]; Map m; void Notify(int k); };
// FUNCTION: 007d87c0
void C::Notify(int k) {
  Iter it;
  FindKey(m, it, k);
  if (it.cur != it.end) {
    Obj* o = it.cur->h.Get();
    if (o) o->F();
  }
}
