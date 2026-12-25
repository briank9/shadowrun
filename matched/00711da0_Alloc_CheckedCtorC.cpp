// STATUS: MATCH
// DOES: [Menus] Queues the menu command 3 for a user with a yes/no value, which sets the first flag of the match state.
// Same shape as Wrap_CtorSize8, with the constant 3 as the first argument of the bad_alloc ctor helper.
void __cdecl Bad_Alloc_CtorHelper(int code, int a, int b);

// FUNCTION: 00711da0
void Alloc_CheckedCtorC(int a, int b) {
  Bad_Alloc_CtorHelper(3, a, b);
}
