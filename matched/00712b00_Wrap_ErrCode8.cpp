// STATUS: MATCH
// NAME: MenuCommand_KickFromParty
// DOES: [Menus] Queues a command that removes a player from the party (menu command 4, number 8).
// The last argument is a 4-byte tag struct passed by value (no user copy ctor) -> mov eax,4; push eax.
struct MemTag { int v; MemTag(int x) : v(x) {} };
void Err_CtorDtorHelper(int a, int b, int c, MemTag n);

// FUNCTION: 00712b00
void Wrap_ErrCode8() {
  Err_CtorDtorHelper(4, 8, 0, MemTag(4));
}
