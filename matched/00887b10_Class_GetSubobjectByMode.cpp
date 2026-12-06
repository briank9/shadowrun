// STATUS: MATCH
struct Obj {
  char pad_0[0x404];
  int mode_404;
  void* GetSubobjectByMode();
};

// FUNCTION: 00887b10
void* Obj::GetSubobjectByMode() {
  return mode_404 == 2 ? (char*)this + 0x388 : (char*)this + 0x364;
}
