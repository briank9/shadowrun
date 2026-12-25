// STATUS: MATCH
// DOES: [Tech] Calls virtual function 40 (SwitchOn) with zero; virtual function 48 of sr::Smartlink.
// sr::Smartlink::vf30: calls the virtual at vtable slot 40 (+0xA0) with a single 0 argument.
// FUNCTION: 008739a0
struct Smartlink {
  void** vptr;

  void vf30();
};

// FUNCTION: 008739a0
void Smartlink::vf30() {
  typedef void (__thiscall *Fn)(void*, int);
  ((Fn)vptr[40])(this, 0);
}
