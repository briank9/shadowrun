// STATUS: MATCH (x?x:x on the vptr)
struct Obj {
  void Thunk_InnerVtbl1CCall();
};

// FUNCTION: 0x00ab2770
// FLAGS: /O2 /Gy /EHsc
void Obj::Thunk_InnerVtbl1CCall() {
  typedef void (__thiscall *F)(void*);
  char* o = (char*)this + 0xa0;
  void** vt = *(void***)o;
  vt = vt ? vt : vt;
  ((F)vt[7])(o);
}
