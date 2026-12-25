// STATUS: MATCH
// DOES: [AI] Sets the byte at offset 0x190 of the object to 1; used by gaia::Squad::PassScriptOrder.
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
