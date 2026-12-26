// STATUS: MATCH (from twin 00a5a3b0)
// FLAGS: /O2 /Gy /EHsc /GS-
// DOES: [Physics] Creates an empty shape on the stack and returns its vtable, for the class table (class not certain, from its place: a Mopp shape).
// NAME: hkMoppBvTreeShape_GetVtable_00a60fb0
struct Flag { int v; };
struct hkStorageExtendedMeshShape {
  int field_0;
  char pad_4[0x7c - 4];
  void ctor_dtor(struct Flag f);
};
// FUNCTION: 00a60fb0
int Havok_CreateShapeContainer() {
  __declspec(align(16)) hkStorageExtendedMeshShape local;
  Flag f; f.v = 0; local.ctor_dtor(f);
  return local.field_0;
}
