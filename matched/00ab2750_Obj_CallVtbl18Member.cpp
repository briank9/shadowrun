// STATUS: MATCH (x?x:x on the vptr)
struct Obj {
  void Obj_CallVtbl18Member();
};

// FUNCTION: 0x00ab2750
// FLAGS: /O2 /Gy /EHsc
void Obj::Obj_CallVtbl18Member() {
  typedef void (__thiscall *F)(void*);
  char* o = (char*)this + 0xa0;
  void** vt = *(void***)o;
  vt = vt ? vt : vt;
  ((F)vt[6])(o);
}
