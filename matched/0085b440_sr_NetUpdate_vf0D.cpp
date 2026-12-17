// STATUS: MATCH (x?x:x on the vptr)
// FLAGS: /O2 /Gy /EHsc
struct NetUpdate {
  void vf0D();
};

// FUNCTION: 0085b440
void NetUpdate::vf0D() {
  typedef void (__thiscall *F)(void*);
  char* o = (char*)this;
  void** vt = *(void***)o;
  vt = vt ? vt : vt;
  ((F)vt[8])(o);
}
