// STATUS: MATCH
struct Class {
  char pad_0[0x190];
  bool field_190;
  void SetFlag190();
};
// FUNCTION: 005f4ae0
void Class::SetFlag190()
{
  field_190 = true;
}
