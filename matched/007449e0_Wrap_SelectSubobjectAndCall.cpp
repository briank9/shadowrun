// STATUS: MATCH
// DOES: [Menus] Finds the active match type with a given order number in one of two lists, chosen by a global mark.
extern bool g_flag;
struct Sub { int d; };
struct R { int d; };
struct C { char pad[0x78]; Sub s1; char pad2[0xa8 - 0x78 - sizeof(Sub)]; Sub s2;
  void Callee(R* out, Sub* s, int a, int b);
  R* Call(R* out, int a, int b); };
// FUNCTION: 007449e0
R* C::Call(R* out, int a, int b) {
  if (g_flag) Callee(out, &s1, a, b);
  else Callee(out, &s2, a, b);
  return out;
}
