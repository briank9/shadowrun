// STATUS: MATCH (automatch: twin of 00530970)
struct Vt10 {
  void* slots[4];
  void (__stdcall* s4)(void* self, void* a, void* out);
};
struct WrapSlot10 {
  void* VirtualSlot10(void* p, void* a);
};
// FUNCTION: 005309b0
void* WrapSlot10::VirtualSlot10(void* p, void* a) {
  Vt10* vt = *(Vt10**)p;
  vt->s4(p, a, this);
  return this;
}
