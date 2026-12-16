// STATUS: MATCH
// ported from sister 00eaa0e0: the ctor flag is a one-int struct passed by value (xor eax,eax; push eax)
// FLAGS: /O2 /Gy /GS-
extern const char* g_hkStorageName;
extern char LAB_00a58cf0[];
extern char LAB_00a584b0[];
extern void* g_hkStorageField;
extern void* g_hkStorageSlot2;
extern void* g_hkStorageSlot3;

struct Flag { int v; };
struct hkStorageMeshShape {
  unsigned f0;
  char pad_4[0x6c];
  void ctor_dtor(struct Flag flag);
};

// FUNCTION: 00eaa0a0
void Havok_RegisterStorageMeshType() {
  __declspec(align(16)) hkStorageMeshShape local;
  Flag z = {0};
  local.ctor_dtor(z);
  g_hkStorageName = "hkStorageMeshShape";
  g_hkStorageSlot2 = LAB_00a58cf0;
  g_hkStorageSlot3 = LAB_00a584b0;
  g_hkStorageField = (void*)local.f0;
}
