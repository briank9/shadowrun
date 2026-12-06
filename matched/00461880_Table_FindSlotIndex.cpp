// STATUS: 18.9% first 30 bytes; the else branch is a jne into the next function (Table_FindEntryIndex at 0x46189e), not reproduced
struct Table {
  char pad_0[0x1c4];
  int first;
  int end;
  void FindEntryIndex(int* out, int value);
  void FindSlotIndex(int* out, int value);
};

// FUNCTION: 00461880
void Table::FindSlotIndex(int* out, int value) {
  if (value != 0) {
    FindEntryIndex(out, value);
    return;
  }
  out[0] = -1;
  out[1] = -1;
}

void Table::FindEntryIndex(int* out, int value) {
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
