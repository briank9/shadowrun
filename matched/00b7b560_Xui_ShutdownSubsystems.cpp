// STATUS: MATCH
// DOES: [UI] Destructor of the data of a figure: frees its shape, fill, stroke and points.
// NAME: XuiFigure_dtor
// Xui_ShutdownSubsystems (thiscall): release the pointer at +0xc4 if set (stdcall helper), then members at +0xa0, +0x14, and tail-call the method of the member at +0x4.
void __stdcall Obj_ReleaseMembersFreeChecked(int p);

struct SubA {
  void DestructorRelease();
};
struct SubB {
  void TwoMembers();
};
struct SubC {
  void ReleaseHandleAndZero();
};

struct Obj {
  char pad_0[4];
  SubC c;                                               // +0x04
  char pad_5[0x0f];
  SubB b;                                               // +0x14
  char pad_15[0x8b];
  SubA a;                                               // +0xa0
  char pad_a1[0x23];
  int ptr_c4;                                           // +0xc4
  void Xui_ShutdownSubsystems();
};

// FUNCTION: 00b7b560
void Obj::Xui_ShutdownSubsystems() {
  if (ptr_c4 != 0)
    Obj_ReleaseMembersFreeChecked(ptr_c4);
  a.DestructorRelease();
  b.TwoMembers();
  c.ReleaseHandleAndZero();
}
