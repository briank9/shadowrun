// STATUS: MATCH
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
