// STATUS: MATCH
// DOES: [Menus] Passes button presses in a lobby on to the function that handles them.
// NAME: CSRBaseLobby::HandleMessage
// Only the MIDDLE vcall argument is a named local (`int b = p->b;`); p->a stays inline in the call. That makes cl
// load both args into edx/eax first, then the vptr into edi, and load the slot between the pushes.
struct Inner { int kind; int a; int pad; int b; };
struct XEvent {
  int f0;
  int type;     // +0x04
  char data[8];
  Inner* inner;   // +0x10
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
  if (e->type == 0xe) {
    Inner* p = e->inner;
    if (p->kind == 2) {
      int b = p->b;
      return vf4(p->a, b, e->data);
    }
  }
  return 0;
}
