// STATUS: MATCH
// NAME: CStats::OnMessageBoxReturn
// DOES: [Menus] Goes on after the message box of the statistics screen: puts the command 4 into the queue when the player agrees during a session.
// CStats::vf0C: tail call to CSRNullScreen::vf0C(int,int) with the same stack args.
extern void Wrap_ErrCode4();

struct CSRNullScreen { int vf0C(int* a, int* b); };
struct CStats {
  char pad_0[0x15a4];
  char field_15a4;
  int vf0C(int* p2, int* p3);
};

// FUNCTION: 0x004419e0
int CStats::vf0C(int* p2, int* p3) {
  if (*p2 == 1) {
    if (field_15a4 != 0) {
      Wrap_ErrCode4();
    }
    *p3 = 1;
    return 0;
  } else if (*p3 == 0) {
    return ((CSRNullScreen*)this)->vf0C(p2, p3);
  }
  return 0;
}
