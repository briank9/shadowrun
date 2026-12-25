// STATUS: MATCH
// DOES: [Menus] Queues a command that sets a yes/no choice of the party (menu command 4, number 9).
// Cdecl void wrapper: Callee_73ef20(4, 9, a, MemTag(4)); MemTag by value (user copy ctor absent). Byte param via a local unsigned char (movzx).
// FUNCTION: 00712b20
struct MemTag { int v; MemTag(int x) : v(x) {} };
int __cdecl Callee_73ef20(int a, int b, int c, MemTag d);
void __cdecl Wrap_ErrCode9Param(unsigned char a) {
  unsigned char b = a;
  Callee_73ef20(4, 9, b, MemTag(4));
}
