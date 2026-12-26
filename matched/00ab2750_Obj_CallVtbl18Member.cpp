// STATUS: MATCH (x?x:x on the vptr)
// DOES: [Physics] Calls virtual function 06 of the part at +0xa0 of the object; used by Calc_SubtreeBoundsRecursive and 1 more function.
struct Obj {
  void Obj_CallVtbl18Member();
};

// FUNCTION: 0x00ab2750
void Obj::Obj_CallVtbl18Member() {
  typedef void (__thiscall *F)(void*);
  char* o = (char*)this + 0xa0;
  void** vt = *(void***)o;
  vt = vt ? vt : vt;
  ((F)vt[6])(o);
}
