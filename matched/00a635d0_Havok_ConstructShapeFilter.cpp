// STATUS: MATCH (same template as 00a5a3b0: aligned local, 4-byte Flag by value, return field_0)
// FLAGS: /O2 /Gy /EHsc /GS-
// DOES: [Physics] Creates an empty collision filter on the stack and returns its vtable, for the class table.
// NAME: hkGroupFilter_GetVtable
struct Flag { int v; };
struct hkShapeCollectionFilter {
  int field_0;
  char pad_4[0x100 - 4];
  void ctor_dtor(struct Flag f);
};
// FUNCTION: 00a635d0
int Havok_ConstructShapeFilter() {
  __declspec(align(16)) hkShapeCollectionFilter local;
  Flag f; f.v = 0; local.ctor_dtor(f);
  return local.field_0;
}
