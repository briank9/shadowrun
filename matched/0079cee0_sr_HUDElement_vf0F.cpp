// STATUS: MATCH (slot is a thiscall taking this)
namespace sr {
struct HUDElement {
  void vf0F();
};
}

// FUNCTION: 0079cee0
void sr::HUDElement::vf0F() {
  typedef void (__thiscall *Slot16)(void*, int, int);
  void** vt = *(void***)this;
  ((Slot16)vt[16])(this, 0, 0);
}
