// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Memory] Frees the value at +0x04 of the object.
// NAME: Xui_Mem_FreeMember_00b76452
// Thiscall: pushes the dword at +4 and calls a thiscall member of the same object (ecx passed on).
// FUNCTION: 00b76452
struct S {
  char pad_0[4];
  int f_4;
  void Callee_00427720(int v);
  void FUN_00b76452();
};

void S::FUN_00b76452() {
  Callee_00427720(f_4);
}
