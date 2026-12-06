// STATUS: MATCH
// Clears the dword field at offset 0xF90 of a __thiscall object. Takes one unused stack argument (ret 0x4).
// FUNCTION: 007adf40
struct Obj {
  char pad_0[0xf90];
  int field_f90;

  void ClearOwnerRef(int unused);
};

// FUNCTION: 007adf40
void Obj::ClearOwnerRef(int unused) {
  field_f90 = 0;
}
