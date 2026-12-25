// STATUS: MATCH
// DOES: [Menus] Calls a function of the object and returns zero, as the menu system expects.
// CPrivateMatchBase::vf0A: calls GameListEntry_UpdateStatus (0x42f280) and returns 0; __thiscall with 3 stack args (ret 0xc).
void __cdecl GameListEntry_UpdateStatus();

struct CPrivateMatchBase {
  int vf0A(int, int, int);
};

// FUNCTION: 0045d3a0
int CPrivateMatchBase::vf0A(int, int, int) {
  GameListEntry_UpdateStatus();
  return 0;
}
