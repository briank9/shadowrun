// STATUS: 61.5% cast-fn-pointer vcall (slot in eax) is right; the slot load is still hoisted before the lea/pop, original loads it after pop esi
// FUNCTION: 00614fc0
struct Wrap {
  char pad_0[0xa0];
  char field_a0[4];
  void Helper();
  void ForwardVCall4c();
};
typedef void (__thiscall *VF)(void*);
void Wrap::ForwardVCall4c() {
  Helper();
  void* o = (char*)this + 0xa0;
  VF f = (VF)(*(void***)o)[19];
  f = f ? f : f;
  f(o);
}
