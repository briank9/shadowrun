// STATUS: 58.7% original zeroes the ctor flag with xor eax,eax; push eax (ours push 0); same shape as 00eaa0a0
// FLAGS: /O2 /Gy /GS-
extern const char* g_hkPairName;
extern char LAB_00b56720[];
extern char LAB_00b563c0[];
extern void* g_hkPairField;
extern void* g_hkPairSlot2;
extern void* g_hkPairSlot3;

struct hkShapeCollectionFilter {
  unsigned f0;
  char pad_4[0x3c];
  void ctor_dtor(void* flag);
};

// FUNCTION: 00ee4080
void Havok_InitPairwiseFilter() {
  __declspec(align(16)) hkShapeCollectionFilter local;
  local.ctor_dtor((void*)0);
  g_hkPairName = "hkPairwiseCollisionFilter";
  g_hkPairSlot2 = LAB_00b56720;
  g_hkPairSlot3 = LAB_00b563c0;
  g_hkPairField = (void*)local.f0;
}
