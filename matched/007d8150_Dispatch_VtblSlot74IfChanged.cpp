// STATUS: 84.1% tail jmp to vcall slot 0x74 not produced (we emit call eax; add esp after)
struct Obj { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
  virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
  virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void F(); };
struct H { Obj* Get(); };
struct Item { char pad[0x10]; H h; };
struct Iter { int c; Item* cur; Item* end; };
struct Map { void Find(Iter* out, const int* key); };
__forceinline void FindKey(Map& m, Iter& it, int key) { m.Find(&it, &key); }
struct C { char pad[0x8ec]; Map m; void Notify(); };
// FUNCTION: 007d8150
void C::Notify() {
  Iter it;
  FindKey(m, it, 4);
  if (it.cur != it.end) {
    Obj* o = it.cur->h.Get();
    if (o) return o->F();
  }
}
