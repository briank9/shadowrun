// STATUS: MATCH
// NAME: MenuCommand_ChooseTeam
// DOES: [Menus] Queues the choice of a team for a user (menu command 1).
void __cdecl Bad_Alloc_CtorHelper(int code, int a, int b);

// FUNCTION: 00711d60
void Alloc_CheckedCtorA(int a, int b) {
  Bad_Alloc_CtorHelper(1, a, b);
}
