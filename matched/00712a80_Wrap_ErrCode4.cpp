// STATUS: MATCH
// DOES: [Menus] Queues the menu command 4 with the number 4, which leaves the match and also takes care of a party that is still connected.
// The last argument is a 4-byte tag struct passed by value (no user copy ctor) -> mov eax,4; push eax.
struct MemTag { int v; MemTag(int x) : v(x) {} };
void Err_CtorDtorHelper(int a, int b, int c, MemTag n);

// FUNCTION: 00712a80
void Wrap_ErrCode4() {
  Err_CtorDtorHelper(4, 4, 0, MemTag(4));
}
