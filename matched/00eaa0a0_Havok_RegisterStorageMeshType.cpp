// STATUS: 58.7% original loads 0 into eax (xor eax,eax; push eax) for the ctor flag instead of push 0
// FLAGS: /O2 /Gy /GS-
extern const char* g_hkStorageName;
extern char LAB_00a58cf0[];
extern char LAB_00a584b0[];
extern void* g_hkStorageField;
extern void* g_hkStorageSlot2;
extern void* g_hkStorageSlot3;

struct hkStorageMeshShape {
  unsigned f0;
  char pad_4[0x6c];
  void ctor_dtor(int flag);
};

// FUNCTION: 00eaa0a0
void Havok_RegisterStorageMeshType() {
  __declspec(align(16)) hkStorageMeshShape local;
  local.ctor_dtor(0);
  g_hkStorageName = "hkStorageMeshShape";
  g_hkStorageSlot2 = LAB_00a58cf0;
  g_hkStorageSlot3 = LAB_00a584b0;
  g_hkStorageField = (void*)local.f0;
}
