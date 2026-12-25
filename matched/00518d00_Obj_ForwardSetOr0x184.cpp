// STATUS: MATCH
// NAME: Adept::JointElement::SetPlacement
// DOES: [Animation] Sets the placement of a joint in the table of its skeleton, or its own one for the root.
// FUNCTION: 00518d00
struct Sub2 {
  void Set(int a, int b);
};
struct Obj {
  char pad_0[0x184];
  int f184;
  char pad_188[0x1c4 - 0x188];
  Sub2* f1c4;
  void SetMatrix3x4FromArray(int param_1);
  void ForwardSet(int param_1);
};
void Obj::ForwardSet(int param_1)
{
  if (f184 == 0) {
    return SetMatrix3x4FromArray(param_1);
  }
  f1c4->Set(f184, param_1);
}
