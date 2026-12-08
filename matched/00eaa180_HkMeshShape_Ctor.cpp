// STATUS: 58.7% original zeroes the ctor flag with xor eax,eax; push eax (ours push 0); same shape as 00eaa0a0
// FLAGS: /O2 /Gy /GS-
extern const char* g_hkMeshName;
extern char LAB_00a62710[];
extern char LAB_00a61e60[];
extern void* g_hkMeshField;
extern void* g_hkMeshSlot2;
extern void* g_hkMeshSlot3;

struct hkShapeContainer {
  unsigned f0;
  char pad_4[0x5c];
  void ctor_dtor(void* flag);
};

// FUNCTION: 00eaa180
void HkMeshShape_Ctor() {
  __declspec(align(16)) hkShapeContainer local;
  local.ctor_dtor((void*)0);
  g_hkMeshName = "hkMeshShape";
  g_hkMeshSlot2 = LAB_00a62710;
  g_hkMeshSlot3 = LAB_00a61e60;
  g_hkMeshField = (void*)local.f0;
}
