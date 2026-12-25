// STATUS: MATCH (x?x:x on the vptr)
// DOES: [Menus] Calls virtual function 1 (table offset 4) of the object itself; virtual function 0 of CXuiElementImplBase and 91 more classes.
struct CXuiElementImplBase {
  void vf00();
};

// FUNCTION: 00409680
void CXuiElementImplBase::vf00() {
  typedef void (__thiscall *F)(void*);
  char* o = (char*)this;
  void** vt = *(void***)o;
  vt = vt ? vt : vt;
  ((F)vt[1])(o);
}
