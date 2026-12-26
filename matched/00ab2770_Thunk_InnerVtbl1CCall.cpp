// STATUS: MATCH (x?x:x on the vptr)
// DOES: [Physics] Calls virtual function 07 of the part at +0xa0 of the object; used by Havok::RagDoll::InitBodies.
struct Obj {
  void Thunk_InnerVtbl1CCall();
};

// FUNCTION: 0x00ab2770
void Obj::Thunk_InnerVtbl1CCall() {
  typedef void (__thiscall *F)(void*);
  char* o = (char*)this + 0xa0;
  void** vt = *(void***)o;
  vt = vt ? vt : vt;
  ((F)vt[7])(o);
}
