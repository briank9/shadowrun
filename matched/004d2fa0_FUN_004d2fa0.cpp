// STATUS: MATCH
// DOES: [Loading] Destroys the manager of the resource packages and clears the pointer to it.
struct Obj6778b { void M1(); };
extern Obj6778b* g_126de9c;
extern int g_11e86d8;
void Helper6778a();
void __stdcall Helper6778b(Obj6778b* o, int v);
__forceinline void Run6778(Obj6778b* p) {
  if (p != 0) {
    p->M1();
    Helper6778b(p, g_11e86d8);
  }
}
// FUNCTION: 004d2fa0
void Fn6778b() {
  Helper6778a();
  Run6778(g_126de9c);
  g_126de9c = 0;
}
