// STATUS: 61.5% cast-fn-pointer vcall (slot in eax) is right; the slot load is still hoisted before the lea/pop, original loads it after pop esi
// FUNCTION: 00615000
struct Wrap {
  char pad_0[0xa0];
  char field_a0[4];
  void Helper();
  void ForwardVcall();
};
typedef void (__thiscall *VF)(void*);
void Wrap::ForwardVcall() {
  Helper();
  void* o = (char*)this + 0xa0;
  VF f = (VF)(*(void***)o)[16];
  f = f ? f : f;
  f(o);
}
