// STATUS: 83.3% the indirect call loads the slot into ecx, the original uses edx (push 0; push 0; call edx); not matched
namespace sr {
struct HUDElement {
  void vf0F();
};
}

// FUNCTION: 0079cee0
void sr::HUDElement::vf0F() {
  typedef void (__stdcall *Slot16)(int, int);
  void** vt = *(void***)this;
  ((Slot16)vt[16])(0, 0);
}
