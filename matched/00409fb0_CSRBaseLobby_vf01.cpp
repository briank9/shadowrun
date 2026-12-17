// STATUS: 20.0% original loads the vptr into edi before the arg pushes and keeps p in eax (vf4(p[1],p[3],e+8)); ours reloads p into edx
struct XEvent {
  int f0;
  int type;     // +0x04
  char p0[8];
  int* inner;   // +0x10
};

struct CSRBaseLobby {
  virtual void vf0();
  virtual void vf1();
  virtual void vf2();
  virtual void vf3();
  virtual int vf4(int a, int b, void* c);
  int vf01(XEvent* e);
};

// FUNCTION: 00409fb0
int CSRBaseLobby::vf01(XEvent* e) {
  int r = 0;
  if (e->type == 0xe) {
    int* p = e->inner;
    if (p[0] == 2) {
      char* c = (char*)e + 8;
      r = vf4(p[1], p[3], c);
    }
  }
  return r;
}
