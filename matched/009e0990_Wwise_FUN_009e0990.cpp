// FLAGS: /O1 /Gy /arch:SSE2
// STATUS: 67.4% Wwise memory-operand vcall (call [eax]) and 0xf65be0 vtable literal; elem pointer lea/add order differs
struct Allocator { virtual void* Alloc(unsigned size); };
extern char g_vt_f65be0[];
struct Elem { float v[4]; int a; int b; };
struct Obj {
  void* vt;
  int f4;
  int pad8[3];
  int f14[4];
  int pad24[3];
  int f30;
  Elem e[3];
};
// FUNCTION: 009e0990
Obj* Make(Allocator* al) {
  Obj* p = (Obj*)al->Alloc(0x7c);
  if (!p) return 0;
  p->vt = g_vt_f65be0;
  p->e[0].v[0] = 0; p->e[0].v[1] = 0; p->e[0].v[2] = 0; p->e[0].v[3] = 0;
  p->e[0].a = 0; p->e[0].b = 0;
  Elem* q = p->e + 1;
  q->v[0] = 0; q->v[1] = 0; q->v[2] = 0; q->v[3] = 0;
  q->a = 0; q->b = 0;
  q++;
  q->v[0] = 0; q->v[1] = 0; q->v[2] = 0; q->v[3] = 0;
  q->a = 0; q->b = 0;
  p->f4 = 0;
  p->f14[0] = 0; p->f14[1] = 0; p->f14[2] = 0; p->f14[3] = 0;
  p->f30 = 0;
  return p;
}
