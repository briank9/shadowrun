// STATUS: MATCH
struct Obj { int pad[7]; int f1c; };
Obj* Alloc();                       // 0x4be170
void Init(int a, int b, int c, int d, int e, Obj* o);   // 0x447bb0

// FUNCTION: 0049ab20
int Init_SetField1C(int a, int b, int c, int d, int e, Obj* o) {
  volatile int dead = 0;
  if (o == 0) o = Alloc();
  Init(a, b, c, d, 0, o);
  o->f1c = e;
  return a;
}