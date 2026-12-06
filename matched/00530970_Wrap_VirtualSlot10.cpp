// STATUS: MATCH
struct Vt10 {
  void* slots[4];
  void (__stdcall* s4)(void* self, void* a, void* out);
};
struct WrapSlot10 {
  void* VirtualSlot10(void* p, void* a);
};
// FUNCTION: 00530970
void* WrapSlot10::VirtualSlot10(void* p, void* a) {
  Vt10* vt = *(Vt10**)p;
  vt->s4(p, a, this);
  return this;
}
