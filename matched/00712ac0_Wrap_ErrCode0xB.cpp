// STATUS: MATCH
// DOES: [Menus] Queues the menu command 4 with the number 11, which leaves the match but not the party.
// The last argument is a 4-byte tag struct passed by value (no user copy ctor) -> mov eax,4; push eax.
struct MemTag { int v; MemTag(int x) : v(x) {} };
void Err_CtorDtorHelper(int a, int b, int c, MemTag n);

// FUNCTION: 00712ac0
void Wrap_ErrCode0xB() {
  Err_CtorDtorHelper(4, 0xB, 0, MemTag(4));
}
