// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Puts all entries of a list to their places.
// NAME: XuiList_PlaceItems
struct Obj {
  char pad_0[0x6c];
  int count;        // +0x6c
  void** entries;   // +0x70
  int ApplyOne(int i, void* e);
  int ApplyAll();
};

// FUNCTION: 00b90c07
int Obj::ApplyAll() {
  int r = 0;
  for (int i = 0; i < count; ++i) {
    r = ApplyOne(i, entries[i]);
    if (r < 0) break;
  }
  return r;
}
