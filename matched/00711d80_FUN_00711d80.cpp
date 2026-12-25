// STATUS: MATCH
// DOES: [Menus] Queues the menu command 0 for a user with a number: takes the player with that number of the list.
void __cdecl Bad_Alloc_CtorHelper(int code, int a, int b);

// FUNCTION: 00711d80
void Alloc_CheckedCtorB(int a, int b) {
  Bad_Alloc_CtorHelper(0, a, b);
}
