// STATUS: MATCH
// FUNCTION: 00b4b930
struct Arr {
  void** items;
  char pad_4[4];
  int count;
  int FirstNullIndex();
};

int Arr::FirstNullIndex() {
  int i = 0;
  for (; i <= count; i++) {
    if (items[i] != 0) break;
  }
  return i;
}
