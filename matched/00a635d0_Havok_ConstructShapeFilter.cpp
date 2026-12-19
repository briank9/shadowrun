// STATUS: MATCH (4-byte Flag struct arg + 16-aligned 0x100 local)
// FLAGS: /O2 /Gy /EHsc /GS-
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
