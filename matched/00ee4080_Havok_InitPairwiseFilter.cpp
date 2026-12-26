// STATUS: MATCH
// ported from sister 00eaa0e0: the ctor flag is a one-int struct passed by value (xor eax,eax; push eax)
// FLAGS: /O2 /Gy /GS-
// DOES: [Reflection] Runs once at the start of the program: notes name, constructor, destructor and vtable of the Havok class hkPairwiseCollisionFilter, so that objects of it can be finished after loading.
// NAME: hkPairwiseCollisionFilter_RegisterType
extern const char* g_hkPairName;
extern char LAB_00b56720[];
extern char LAB_00b563c0[];
extern void* g_hkPairField;
extern void* g_hkPairSlot2;
extern void* g_hkPairSlot3;

struct Flag { int v; };
struct hkShapeCollectionFilter {
  unsigned f0;
  char pad_4[0x3c];
  void ctor_dtor(struct Flag flag);
};

// FUNCTION: 00ee4080
void Havok_InitPairwiseFilter() {
  __declspec(align(16)) hkShapeCollectionFilter local;
  Flag z = {0};
  local.ctor_dtor(z);
  g_hkPairName = "hkPairwiseCollisionFilter";
  g_hkPairSlot2 = LAB_00b56720;
  g_hkPairSlot3 = LAB_00b563c0;
  g_hkPairField = (void*)local.f0;
}
