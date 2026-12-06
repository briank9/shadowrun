// STATUS: 46.4% frame, /GS- and align(16) match; the original keeps the zero argument in eax (xor eax,eax; push eax) and we push an immediate 0
// FLAGS: /O2 /Gy /EHsc /GS-
struct hkStorageMeshShape {
  int field_0;
  char pad_4[0x6c - 4];
  void ctor_dtor(int flag);
};

// FUNCTION: 00a58d10
int Physics_CreateStorageMeshShape() {
  __declspec(align(16)) hkStorageMeshShape local;
  local.ctor_dtor(0);
  return local.field_0;
}
