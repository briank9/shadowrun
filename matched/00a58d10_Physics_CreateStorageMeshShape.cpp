// STATUS: MATCH (zero arg is a 4-byte struct passed by value (hkFinishLoadedObjectFlag-style))
// FLAGS: /O2 /Gy /EHsc /GS-
// DOES: [Physics] Creates an empty hkStorageMeshShape on the stack and returns its vtable, for the class table.
// NAME: hkStorageMeshShape_GetVtable
struct Flag { int v; };
struct hkStorageMeshShape {
  int field_0;
  char pad_4[0x6c - 4];
  void ctor_dtor(struct Flag f);
};

// FUNCTION: 00a58d10
int Physics_CreateStorageMeshShape() {
  __declspec(align(16)) hkStorageMeshShape local;
  Flag f; f.v = 0; local.ctor_dtor(f);
  return local.field_0;
}
