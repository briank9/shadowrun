// STATUS: MATCH
// NAME: MenuCommand_ChooseRace
// DOES: [Menus] Queues the choice of a race for a user (menu command 8).
// Forwards its two arguments to the bad_alloc ctor helper with the constant 8 as the first argument.
void __cdecl Bad_Alloc_CtorHelper(int code, int a, int b);

// FUNCTION: 00711d20
void Wrap_CtorSize8(int a, int b) {
  Bad_Alloc_CtorHelper(8, a, b);
}
