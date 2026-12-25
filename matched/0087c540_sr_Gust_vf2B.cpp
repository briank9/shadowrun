// STATUS: MATCH
// DOES: [Shared] Calls virtual function 45 of the object.
// sr::Gust::vf2B: calls the virtual at vtable slot 45 (+0xB4) with no arguments; the int parameter is unused (ret 0x4).
// FUNCTION: 0087c540
struct Gust {
  void** vptr;

  void vf2B(int unused);
};

// FUNCTION: 0087c540
void Gust::vf2B(int unused) {
  typedef void (__thiscall *Fn)(void*);
  ((Fn)vptr[45])(this);
}
