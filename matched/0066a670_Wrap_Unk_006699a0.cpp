// STATUS: MATCH (rescored Dec 16 by current check.py; old note: 0.0% first try)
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
// FUNCTION: 0066a670
void ThunkOwner::Thunk()
{
  field_48.FindFreeSlot();
}
