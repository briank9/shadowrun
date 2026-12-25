// STATUS: MATCH
// DOES: [Weapons] Returns the address of the part at offset 0x388 when the value at offset 0x404 is 2, else at offset 0x364.
struct Obj {
  char pad_0[0x404];
  int mode_404;
  void* GetSubobjectByMode();
};

// FUNCTION: 00887b10
void* Obj::GetSubobjectByMode() {
  return mode_404 == 2 ? (char*)this + 0x388 : (char*)this + 0x364;
}
