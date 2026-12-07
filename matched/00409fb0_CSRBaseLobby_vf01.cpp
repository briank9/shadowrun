// STATUS: 2.0% original saves esi and edi, loads the vtable before the arg pushes, shares one epilogue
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
  if (e->type != 0xe)
    return 0;
  int* p = e->inner;
  if (p[0] != 2)
    return 0;
  char* c = (char*)e + 8;
  return vf4(p[1], p[3], c);
}
