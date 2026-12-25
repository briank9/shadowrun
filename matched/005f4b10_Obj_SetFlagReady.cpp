// STATUS: MATCH
// DOES: [AI] Sets the byte at offset 0x192 of the object to 1; used by sr::State_Melee::Update and sr::Bot_Melee::Update.
struct Obj {
  char pad_0[0x192];
  bool field_192;
  void SetFlagReady();
};
// FUNCTION: 005f4b10
void Obj::SetFlagReady()
{
  field_192 = true;
}
