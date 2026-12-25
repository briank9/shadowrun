// STATUS: MATCH
// DOES: [Shared] Sets the byte at offset 0x20d of the object to 1.
// Flags_SetFlag0x20D: __thiscall, sets the byte at +0x20D to 1.
// FLAGS: /O2 /Gy
struct FlagHolder {
  char pad_0[0x20d];
  char flag_20d;
  void SetFlag0x20D();
};

// FUNCTION: 00634c80
void FlagHolder::SetFlag0x20D() {
  flag_20d = 1;
}
