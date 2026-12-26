// STATUS: MATCH
// FLAGS: /O2 /Gy /GS-
// DOES: [Reflection] Runs once at the start of the program: notes name, constructor, destructor and vtable of the Havok class hkStorageExtendedMeshShape, so that objects of it can be finished after loading.
// NAME: hkStorageExtendedMeshShape_RegisterType
extern const char* g_hkName;
extern char LAB_00a5a390[];
extern char LAB_00a597a0[];
extern void* g_hkField;
extern void* g_hkSlot2;
extern void* g_hkSlot3;

struct Flag { int v; };
struct hkStorageExtendedMeshShape {
  unsigned f0;
  char pad_4[0x7c];
  void ctor_dtor(Flag flag);
};

// FUNCTION: 00eaa0e0
void Havok_RegisterStorageMeshShape() {
  __declspec(align(16)) hkStorageExtendedMeshShape local;
  Flag z = {0};
  local.ctor_dtor(z);
  g_hkName = "hkStorageExtendedMeshShape";
  g_hkSlot2 = LAB_00a5a390;
  g_hkSlot3 = LAB_00a597a0;
  g_hkField = (void*)local.f0;
}
