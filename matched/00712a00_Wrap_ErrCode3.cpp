// STATUS: MATCH
// NAME: MenuCommand_StartCountdown
// DOES: [Menus] Queues a command that starts the countdown to a match (menu command 4, number 3).
// The last argument is a 4-byte tag struct passed by value (no user copy ctor) -> mov eax,4; push eax.
struct MemTag { int v; MemTag(int x) : v(x) {} };
void Err_CtorDtorHelper(int a, int b, int c, MemTag n);

// FUNCTION: 00712a00
void Wrap_ErrCode3() {
  Err_CtorDtorHelper(4, 3, 0, MemTag(4));
}
