// STATUS: MATCH
// ported from sister 00eaa0e0: the ctor flag is a one-int struct passed by value (xor eax,eax; push eax)
// FLAGS: /O2 /Gy /GS-
// DOES: [Reflection] Runs once at the start of the program: notes name, constructor, destructor and vtable of the Havok class hkMeshShape, so that objects of it can be finished after loading.
// NAME: hkMeshShape_RegisterType
extern const char* g_hkMeshName;
extern char LAB_00a62710[];
extern char LAB_00a61e60[];
extern void* g_hkMeshField;
extern void* g_hkMeshSlot2;
extern void* g_hkMeshSlot3;

struct Flag { int v; };
struct hkShapeContainer {
  unsigned f0;
  char pad_4[0x5c];
  void ctor_dtor(struct Flag flag);
};

// FUNCTION: 00eaa180
void HkMeshShape_Ctor() {
  __declspec(align(16)) hkShapeContainer local;
  Flag z = {0};
  local.ctor_dtor(z);
  g_hkMeshName = "hkMeshShape";
  g_hkMeshSlot2 = LAB_00a62710;
  g_hkMeshSlot3 = LAB_00a61e60;
  g_hkMeshField = (void*)local.f0;
}
