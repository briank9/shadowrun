// STATUS: MATCH (rescored Dec 16 by current check.py; old note: 0.0% first try)
// DOES: [Core] Empties the list at offset 0x3c.
// Thunk: adjusts this by 0x3c and tail-jumps to List_UnlinkAll (00480b10).
struct List {
  void UnlinkAll();
};
struct ThunkOwner {
  char pad_0[0x3c];
  List field_3c;
  void Thunk();
};
// FUNCTION: 005b4b50
void ThunkOwner::Thunk()
{
  field_3c.UnlinkAll();
}
