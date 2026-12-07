// STATUS: 70.3% vptr store is emitted after the list_data load (original stores it first); call and tail jmp match
// FUNCTION: 007f5b90
void __stdcall Mem_FreeOrRelease(void* p, void* alloc);
extern char g_sr_MaterialForce_vt;
extern void* g_011e86d8;

struct PoolBase {
  void* vftable;
  char pad_4[0x44];
  void Pool_ReleaseSlotLocked();
};

struct MaterialForce {
  PoolBase base;
  void* list_data;
  void ctor_dtor();
};

void MaterialForce::ctor_dtor() {
  base.vftable = (void*)&g_sr_MaterialForce_vt;
  if (list_data != 0) {
    Mem_FreeOrRelease(list_data, g_011e86d8);
  }
  base.Pool_ReleaseSlotLocked();
}
