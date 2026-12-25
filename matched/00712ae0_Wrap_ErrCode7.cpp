// STATUS: MATCH
// DOES: [Menus] Queues the menu command 4 with the number 7, which is for a party that is still connected.
// The last argument is a 4-byte tag struct passed by value (no user copy ctor) -> mov eax,4; push eax.
struct MemTag { int v; MemTag(int x) : v(x) {} };
void Err_CtorDtorHelper(int a, int b, int c, MemTag n);

// FUNCTION: 00712ae0
void Wrap_ErrCode7() {
  Err_CtorDtorHelper(4, 7, 0, MemTag(4));
}
