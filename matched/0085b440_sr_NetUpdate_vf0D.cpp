// STATUS: MATCH (x?x:x on the vptr)
// DOES: [Network] Calls virtual function 8; virtual function 13 of sr::NetUpdate and 16 more classes.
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
