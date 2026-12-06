// STATUS: 9.0% loop shape is right but the 8-byte record halves are copied as dword moves, original uses movq xmm (not found)
// Sort_InsertionRecords16: insertion sort of 16-byte records (key = first dword) in an array owned by `this`.
// count at +0x4c, data pointer at +0x54. Records are copied as two 8-byte Pair structs (movq).
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct Pair {
  int a;
  int b;
};


struct RecSorter {
  char pad_0[0x4c];
  int count;
  char pad_50[4];
  char* data;
  void Sort();
};

// FUNCTION: 00579040
void RecSorter::Sort() {
  int i = 1;
  if (count > 1) {
    int off = 0x10;
    do {
      Pair lo = *(Pair*)(data + off);
      Pair hi = *(Pair*)(data + off + 8);
      int j = i;
      if (i > 0) {
        int key = lo.a;
        int o = off;
        do {
          Pair* p = (Pair*)(data + o);
          if (p[-2].a <= key) break;
          p[0] = p[-2];
          j = j - 1;
          o = o - 0x10;
          p[1] = p[-1];
        } while (j > 0);
      }
      Pair* dst = (Pair*)(data + j * 16);
      i = i + 1;
      dst[0] = lo;
      dst[1] = hi;
      off = off + 0x10;
    } while (i < count);
  }
}
