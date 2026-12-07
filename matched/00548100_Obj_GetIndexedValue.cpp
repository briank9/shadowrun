// STATUS: MATCH
struct Entry {
  int a;
  int b;
};

struct Obj {
  char pad_0[0x84];
  unsigned flags;
  char pad_1[0x20c - 0x88];
  Entry* table;
  int count;
  Entry* GetIndexedValue(int idx, int unused);
};

// FUNCTION: 00548100
Entry* Obj::GetIndexedValue(int idx, int unused) {
  if (idx >= 0 && (flags & 0x2000) != 0 && idx < count) {
    Entry* e = table + idx;
    if (e->b != -1)
      return e;
  }
  return 0;
}
