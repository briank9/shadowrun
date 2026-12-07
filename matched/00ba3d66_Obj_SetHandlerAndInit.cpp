// STATUS: MATCH
// FLAGS: /O1 /Gy
struct Obj;
struct Handler { virtual void s0(); virtual int Init(Obj* o, int x); };
void __stdcall Obj_SetIndexIfChanged(Handler* p);
struct Obj {
  char pad_0[0xbc];
  Handler* handler;
  int SetHandlerAndInit(Handler* p, int x);
};

// FUNCTION: 00ba3d66
int Obj::SetHandlerAndInit(Handler* p, int x) {
  int r;
  handler = p;
  if (p == 0) {
    Obj_SetIndexIfChanged(p);
    r = 0;
  } else {
    r = p->Init(this, x);
  }
  return r;
}
