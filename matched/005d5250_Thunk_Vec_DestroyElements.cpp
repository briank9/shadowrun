// STATUS: MATCH (rescored Dec 16 by current check.py; old note: 0.0% first try)
// Thunk: adjusts this by 0x78 and tail-jumps to Vec_DestroyElements (00599460).
struct Vec {
  void DestroyElements();
};
struct ThunkOwner {
  char pad_0[0x78];
  Vec field_78;
  void Thunk();
};
// FUNCTION: 005d5250
void ThunkOwner::Thunk()
{
  field_78.DestroyElements();
}
