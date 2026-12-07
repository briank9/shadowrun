// STATUS: MATCH
struct BufSel {
  char pad_0[0x35c];
  int* buf_35c;
  char pad_360[4];
  int idx_364;
  char pad_368[0x7fc - 0x368];
  int* buf_7fc;
  char State_IsBusyOrPending();
  int* Calc_SelectBufferAddr();
};

// FUNCTION: 00964ba0
int* BufSel::Calc_SelectBufferAddr() {
  if (State_IsBusyOrPending()) {
    return buf_7fc + idx_364;
  }
  return buf_35c + idx_364;
}
