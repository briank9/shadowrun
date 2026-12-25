// STATUS: MATCH (automatch: twin of 0066a670)
// DOES: [Core] Passes the call on to the part at offset 0x48 of the object.
// Thunk: adjusts this by 0x48 and tail-jumps to 006699a0 (named Ring_FindFreeSlot here).
struct Ring {
  void FindFreeSlot();
};
struct ThunkOwner {
  char pad_0[0x48];
  Ring field_48;
  void Thunk();
};
// FUNCTION: 0063c550
void ThunkOwner::Thunk()
{
  field_48.FindFreeSlot();
}
