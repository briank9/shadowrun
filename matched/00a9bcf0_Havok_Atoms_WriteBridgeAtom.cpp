// STATUS: PARTIAL
// Havok::Atoms_WriteBridgeAtom (00a9bcf0)
extern short g_01161b34;
struct Pair {
  int a, b;
  void f_bd9080(void* p, const char* name);
  void f_bd9280(void* p);
  Pair* f_bd9220(Pair* out, const char* name, void* a, void* b);
  void f_bd92a0();
};
extern "C" short __cdecl f_a999b0();
extern "C" void __cdecl f_a99a50();
// FUNCTION: 00a9bcf0 ?Atoms_WriteBridgeAtom@@YAXPAX0@Z
void Atoms_WriteBridgeAtom(void* a, void** b) {
  Pair p1, p2;
  p1.f_bd9080(b, "atoms");
  p1.f_bd9280(a);
  if (g_01161b34 == -1) g_01161b34 = f_a999b0();
  p1.f_bd9220(&p2, "bridgeAtom", &p2, *b)->f_bd92a0();
  f_a99a50();
}
