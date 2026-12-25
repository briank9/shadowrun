// STATUS: MATCH (automatch: twin of 005d5250)
// DOES: [Core] Passes the call on to the part at offset 0x78 of the object.
// Thunk: adjusts this by 0x78 and tail-jumps to Vec_DestroyElements (00599460).
struct Vec {
  void DestroyElements();
};
struct ThunkOwner {
  char pad_0[0x78];
  Vec field_78;
  void Thunk();
};
// FUNCTION: 005d6250
void ThunkOwner::Thunk()
{
  field_78.DestroyElements();
}
