// STATUS: MATCH
// DOES: [AI] Sets the byte at offset 0x19b of the object to 1; used by sr::State_Obey::Leave and sr::State_Obey::Update.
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
