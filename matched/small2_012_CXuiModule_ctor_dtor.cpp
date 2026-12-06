// STATUS: MATCH
// CXuiModule::ctor_dtor: stores the CXuiModule vtable into the object (mov [ecx], vftable).
extern int CXuiModule_vftable[];

struct CXuiModule {
  void* vftable;
  void ctor_dtor();
};

// FUNCTION: 00408fb0
void CXuiModule::ctor_dtor() {
  vftable = CXuiModule_vftable;
}
