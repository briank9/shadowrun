// STATUS: 18.9% scoring ceiling: Ghidra bounds this at 30 bytes (next fn 0046189e is its loop tail); first 30 bytes identical, full 159B body not comparable
struct Table {
  char pad_0[0x1c4];
  int first;
  int end;
  void FindSlotIndex(int* out, int value);
};

// FUNCTION: 00461880
void Table::FindSlotIndex(int* out, int value) {
  if (value == 0) {
    out[0] = -1;
    out[1] = -1;
    return;
  }
  int base = first;
  int i = 0;
  int off = 0;
  for (;;) {
    int count;
    if (base == 0) {
      count = 0;
    } else {
      count = (end - base) / 0x28;
    }
    if (count <= i) break;
    int j = 0;
    int* p = (int*)(base + 0x14 + off);
    do {
      if (*p == value) {
        out[0] = i;
        out[1] = j;
        return;
      }
      j = j + 1;
      p = p + 1;
    } while (j < 4);
    i = i + 1;
    off = off + 0x28;
  }
  out[0] = -1;
  out[1] = -1;
}
