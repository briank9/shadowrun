// STATUS: MATCH (zero arg is a 4-byte struct passed by value; same as 00a58d10)
// FLAGS: /O2 /Gy /EHsc /GS-
// DOES: [Physics] Creates an empty hkStorageExtendedMeshShape on the stack and returns its vtable, for the class table.
// NAME: hkStorageExtendedMeshShape_GetVtable
struct Flag { int v; };
struct hkStorageExtendedMeshShape {
  int field_0;
  char pad_4[0x7c - 4];
  void ctor_dtor(struct Flag f);
};
// FUNCTION: 00a5a3b0
int Havok_CreateExtMeshShape() {
  __declspec(align(16)) hkStorageExtendedMeshShape local;
  Flag f; f.v = 0; local.ctor_dtor(f);
  return local.field_0;
}
