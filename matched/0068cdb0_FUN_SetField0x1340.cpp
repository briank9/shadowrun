// STATUS: MATCH
// DOES: [Network] Stores the given value at offset 0x1340 of the object; used by Party_TickAndSendHive and Party_JoinUser.
// FUN_0068cdb0 (Ghidra guess Unk_SetField0x1340): __thiscall with one stack argument, stores it at +0x1340.
// FLAGS: /O2 /Gy
struct Field1340Holder {
  char pad_0[0x1340];
  int field_1340;
  void SetField0x1340(int v);
};

// FUNCTION: 0068cdb0
void Field1340Holder::SetField0x1340(int v) {
  field_1340 = v;
}
