// STATUS: MATCH
// DOES: [Network] Sets the 32-bit value at offset 4 of the object to 1.
struct Obj4 {
  char pad_0[4];
  int field_4;
  void SetFlagOne4();
};
// FUNCTION: 0065d1c0
void Obj4::SetFlagOne4()
{
  field_4 = 1;
}
