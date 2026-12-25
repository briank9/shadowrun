// STATUS: MATCH
// DOES: [Weapons] Returns the address of the part at offset 0x38c when the value at offset 0x404 is 2, else at offset 0x368.
struct Obj {
  char pad_0[0x404];
  int mode_404;
  void* GetSubobjectByMode();
};

// FUNCTION: 00887b50
void* Obj::GetSubobjectByMode() {
  return mode_404 == 2 ? (char*)this + 0x38c : (char*)this + 0x368;
}
