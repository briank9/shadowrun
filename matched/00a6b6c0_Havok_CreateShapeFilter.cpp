// STATUS: MATCH (zero arg is a 4-byte struct passed by value (hkFinishLoadedObjectFlag-style))
// FLAGS: /O2 /Gy /EHsc /GS-
// DOES: [Physics] Creates an empty hkCollisionFilterList on the stack and returns its vtable, for the class table.
// NAME: hkCollisionFilterList_GetVtable
struct Flag { int v; };
struct hkShapeCollectionFilter {
  int field_0;
  char pad_4[0x3c - 4];
  void ctor_dtor(struct Flag f);
};

// FUNCTION: 00a6b6c0
int Havok_CreateShapeFilter() {
  __declspec(align(16)) hkShapeCollectionFilter local;
  Flag f; f.v = 0; local.ctor_dtor(f);
  return local.field_0;
}
