// STATUS: MATCH
// DOES: [Rendering] Sorts an object into the list of its drawing mode when a mode is given, else passes it on to virtual function 19.
struct Vec { void PushBack(void* p); };
struct Owner { char pad[0x2e0]; Vec** lists; };
bool Util_IsNull(int x);
struct Base {
  virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18();
  virtual void vf19(Owner* o, void* p, int idx);
};
struct DecalSet : Base {
  void vf14(Owner* o, void* p, int idx);
};
// FUNCTION: 00565420
void DecalSet::vf14(Owner* o, void* p, int idx) {
  if (Util_IsNull(idx)) {
    vf19(o, p, idx);
    return;
  }
  o->lists[idx]->PushBack(p);
}
