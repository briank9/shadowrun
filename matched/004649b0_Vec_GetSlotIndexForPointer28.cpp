// STATUS: 70.3% arithmetic and call match; branch layout differs (original puts the element-index block out of line, jne to it, zero block falls through)
// Vec_GetSlotIndexForPointer28: element index of a pointer in a 40-byte-stride array (begin +4, end +8).
// Index is 0 when the array is empty or holds no whole element; then InsertRange(p, 1, x) is called and
// *out = begin + index * 40 (begin re-read after the insert).
// FLAGS: /O2 /Gy
struct Vec28 {
  char pad_0[4];
  int begin;     // +0x04
  int end;       // +0x08
  void InsertRangeRecords0x28(int p, int count, int x);  // thiscall, callee cleans 3 args (0x463eb0)
  void GetSlotIndexForPointer28(int* out, int p, int x);
};

// FUNCTION: 004649b0
void Vec28::GetSlotIndexForPointer28(int* out, int p, int x) {
  int idx = begin;
  if (idx == 0) {
    idx = 0;
  } else {
    int q = (end - idx) / 40;
    if (q != 0) {
      idx = (p - idx) / 40;
    } else {
      idx = 0;
    }
  }
  InsertRangeRecords0x28(p, 1, x);
  *out = begin + idx * 40;
}
