// STATUS: MATCH
// DOES: [Menus] Queues the menu command 4 with the number 6 and one more value, which checks again whether this machine is the server.
// The last argument is a 4-byte tag struct passed by value (no user copy ctor) -> mov eax,4; push eax.
struct MemTag { int v; MemTag(int x) : v(x) {} };
void Err_Ctor(int code, unsigned long p, MemTag n);
void Err_CtorDtorHelper(int a, int b, int c, MemTag n);

// FUNCTION: 00712b90
void Wrap_ErrCode6Param(int p) {
  Err_CtorDtorHelper(4, 6, p, MemTag(4));
}
