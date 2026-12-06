// STATUS: 46.4% frame, /GS- and align(16) match; the original keeps the zero argument in eax (xor eax,eax; push eax) and we push an immediate 0
// FLAGS: /O2 /Gy /EHsc /GS-
struct hkShapeCollectionFilter {
  int field_0;
  char pad_4[0x3c - 4];
  void ctor_dtor(int flag);
};

// FUNCTION: 00a6b6c0
int Havok_CreateShapeFilter() {
  __declspec(align(16)) hkShapeCollectionFilter local;
  local.ctor_dtor(0);
  return local.field_0;
}
