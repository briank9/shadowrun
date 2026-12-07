// STATUS: MATCH
struct ObjState {
  char pad_0[0x88];
  char flag;          // +0x88
  char pad_89[0x27];
  unsigned count;     // +0xb0
  int value;          // +0xb4
  int Active();
};

// FUNCTION: 0063ae30
int ObjState::Active() {
  if (flag == 0 && count < 4 && value != (int)0x80000000) {
    return 0;
  }
  return 1;
}
