// STATUS: MATCH
// DOES: [Animation] Returns whether the 32-bit value at offset 0x24 of the object equals 6.
// Unk_IsField0x24Eq6: returns (this->field_24 == 6) as bool, __thiscall.
struct Obj {
  char pad_0[0x24];
  int field_24;
  bool IsField0x24Eq6();
};

// FUNCTION: 004a3850
bool Obj::IsField0x24Eq6() {
  return field_24 == 6;
}
