// STATUS: MATCH (rescored Dec 16 by current check.py; old note: 0.0% first try)
// DOES: [Rendering] Sets the object that the reference at offset 0x70 points to.
// Thunk: adjusts this by 0x70 and tail-jumps to the Handle assign routine (0047c770).
struct Handle {
  void AssignNodeRef();
};
struct ThunkOwner {
  char pad_0[0x70];
  Handle field_70;
  void Thunk();
};
// FUNCTION: 0055e9f0
void ThunkOwner::Thunk()
{
  field_70.AssignNodeRef();
}
