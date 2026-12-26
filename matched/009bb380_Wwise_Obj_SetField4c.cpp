// STATUS: MATCH
// DOES: [Audio] Stores the argument at +0x4c of the object; used by Wwise::RegistryMgr_SetActiveListeners.
// FUN_00410280: stores its stack argument at this+0x4c (__thiscall, ret 4).
struct Obj {
  char pad_0[0x4c];
  int field_6c;
  void FUN_00410280(int);
};

// FUNCTION: 009bb380
void Obj::FUN_00410280(int v) {
  field_6c = v;
}
