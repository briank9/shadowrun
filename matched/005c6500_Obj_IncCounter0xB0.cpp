// STATUS: 0.0% first try
struct Obj {
  char pad_0[0xb0];
  int field_b0;
  void IncCounter0xB0();
};
// FUNCTION: 005c6500
void Obj::IncCounter0xB0()
{
  field_b0 = field_b0 + 1;
}
