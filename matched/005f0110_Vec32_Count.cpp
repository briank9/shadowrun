// STATUS: MATCH
// FUNCTION: 005f0110
struct Vec32 {
  char pad_0[0x194];
  int f194;
  int f198;
  void Stub_Empty();
  int Count();
};
int Vec32::Count()
{
  Stub_Empty();
  if (f194 == 0) {
    return 0;
  }
  return (f198 - f194) >> 5;
}
