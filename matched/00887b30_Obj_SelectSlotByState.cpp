// STATUS: MATCH
// DOES: [Weapons] Returns the address of the part at offset 0x390 when the value at offset 0x404 is 2, else at offset 0x36c.
struct Obj {
  char pad_0[0x404];
  int mode_404;
  void* SelectSlotByState();
};

// FUNCTION: 00887b30
void* Obj::SelectSlotByState() {
  return mode_404 == 2 ? (char*)this + 0x390 : (char*)this + 0x36c;
}
