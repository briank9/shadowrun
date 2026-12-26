// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Gives the texture of a fill back and marks it as changed.
// NAME: XuiFill_ReleaseTexture
void __stdcall Ref_AddIfNonNull(int p);

struct Obj_ReleaseOwnedChild_Obj {
  char pad_0[0x8];
  int field_8;
  char pad_c[0x84 - 0xc];
  unsigned field_84;
  void ReleaseOwnedChild();
};

// FUNCTION: 00b882a6
void Obj_ReleaseOwnedChild_Obj::ReleaseOwnedChild() {
  if (field_8 != 0) {
    Ref_AddIfNonNull(field_8);
    field_8 = 0;
    field_84 = field_84 | 1;
  }
}
