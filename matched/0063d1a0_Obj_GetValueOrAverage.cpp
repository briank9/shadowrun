// STATUS: MATCH
struct Mon {
  char IsNonEmpty();
  unsigned GetAverage();
};
struct Obj {
  char pad_0[0x8f8];
  unsigned field_8f8;
  char pad_8fc[4];
  Mon mon;                                              // +0x900
  unsigned GetValueOrAverage();
};

// FUNCTION: 0063d1a0
unsigned Obj::GetValueOrAverage() {
  char c = mon.IsNonEmpty();
  if (c != 0) {
    return mon.GetAverage();
  }
  return field_8f8;
}
