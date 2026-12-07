// STATUS: 70.3% same vptr-store ordering problem as MaterialForce (first store is sunk after the list load)
// FUNCTION: 0093a880
void __stdcall Mem_FreeOrRelease(void* p, void* alloc);
extern char g_BipedResurrectionChange_vt;
extern char g_StateOfTheWorldChange_vt;
extern void* g_011e86d8;

struct StateOfTheWorldChange {
  void* vftable;
  char pad_4[8];
  void* f_c;
  void ctor_dtor();
};

void StateOfTheWorldChange::ctor_dtor() {
  vftable = (void*)&g_BipedResurrectionChange_vt;
  if (f_c != 0) {
    Mem_FreeOrRelease(f_c, g_011e86d8);
  }
  vftable = (void*)&g_StateOfTheWorldChange_vt;
}
