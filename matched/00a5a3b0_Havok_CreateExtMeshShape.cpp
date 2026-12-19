// STATUS: MATCH (4-byte Flag struct arg + 16-aligned 0x80 local)
// FLAGS: /O2 /Gy /EHsc /GS-
struct Flag { int v; };
struct hkStorageExtendedMeshShape {
  int field_0;
  char pad_4[0x80 - 4];
  void ctor_dtor(struct Flag f);
};

// FUNCTION: 00a5a3b0
int Havok_CreateExtMeshShape() {
  __declspec(align(16)) hkStorageExtendedMeshShape local;
  Flag f; f.v = 0; local.ctor_dtor(f);
  return local.field_0;
}
