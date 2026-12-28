// STATUS: MATCH
// DOES: [Map] Joins the parts of three lists of a portal into larger meshes.
// NAME: sr::srPortal::MergeParts
// FUNCTION: 008efb70
void __cdecl Portal_InitThree(int a, void* p1, void* p2, void* p3);

struct srPortal {
  char pad_0[0x134];
  void vf30(int a);
};

void srPortal::vf30(int a) {
  Portal_InitThree(a, (char*)this + 0x134, (char*)this + 0x144, (char*)this + 0x154);
}
