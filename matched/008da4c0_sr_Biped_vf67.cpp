// STATUS: 79.2% vtable slot call and early-out tail call match; the original keeps the slot in edx and the frame is 2 bytes shorter
struct Other {
  int Tail();
};
namespace sr {
struct Biped {
  void* vt;
  int vf67();
};
}
// FUNCTION: 008da4c0
int sr::Biped::vf67() {
  typedef Other* (__thiscall *VF)(sr::Biped*);
  VF f = (VF)(((void**)vt)[0x1a4 / 4]);
  Other* r = f(this);
  if (r != 0) return r->Tail();
  return 0;
}
