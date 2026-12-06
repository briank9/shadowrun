// STATUS: 71.4% original loads the slot into eax (mov eax,[eax+4]; jmp eax), ours loads into edx; local fn-pointer, vf01() call and explicit vtable variants all gave the same edx form
// CXuiElementImplBase::vf00: calls virtual slot 1 (vtable+4) as a tail call (jmp eax).
struct CXuiElementImplBase {
  virtual void vf00();
  virtual void vf01();
};

// FUNCTION: 00409680
void CXuiElementImplBase::vf00() {
  void* vt = *(void**)this;
  ((void (__thiscall*)(CXuiElementImplBase*))((void**)vt)[1])(this);
}
