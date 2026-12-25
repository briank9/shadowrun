// STATUS: MATCH
// DOES: [Network] Returns whether the 32-bit value at offset 0x10 of the object equals 2.
// FUNCTION: 00682d10
struct Obj {
  char pad_0[0x10];
  int state;
  bool IsStateTwo();
};

bool Obj::IsStateTwo() {
  return state == 2;
}
