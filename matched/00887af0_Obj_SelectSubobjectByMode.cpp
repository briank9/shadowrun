// STATUS: MATCH
// DOES: [Weapons] Returns the address of the part at offset 0x384 when the value at offset 0x404 is 2, else at offset 0x360.
struct Obj {
  char pad_0[0x404];
  int mode_404;
  void* SelectSubobjectByMode();
};

// FUNCTION: 00887af0
void* Obj::SelectSubobjectByMode() {
  return mode_404 == 2 ? (char*)this + 0x384 : (char*)this + 0x360;
}
