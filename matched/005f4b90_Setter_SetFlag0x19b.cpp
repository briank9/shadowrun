// STATUS: MATCH
struct Setter {
  char pad_0[0x19b];
  bool field_19b;
  void SetFlag0x19b();
};
// FUNCTION: 005f4b90
void Setter::SetFlag0x19b()
{
  field_19b = true;
}
