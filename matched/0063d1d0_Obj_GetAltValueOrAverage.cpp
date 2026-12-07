// STATUS: MATCH
struct Mon {
  char IsNonEmpty();
  unsigned GetAverage();
};
struct Obj {
  char pad_0[0x71c];
  unsigned field_71c;
  char pad_720[8];
  Mon mon;                                              // +0x728
  unsigned GetAltValueOrAverage();
};

// FUNCTION: 0063d1d0
unsigned Obj::GetAltValueOrAverage() {
  char c = mon.IsNonEmpty();
  if (c != 0) {
    return mon.GetAverage();
  }
  return field_71c;
}
