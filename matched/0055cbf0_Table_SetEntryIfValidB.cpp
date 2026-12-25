// STATUS: MATCH
// DOES: [Rendering] Puts a loaded texture, or none, into the table of a snapshot (offset 0x2f0), unless the entry is locked.
struct Entry {
  char pad_0[0x40];
  int f40;
  int f44;
};

struct TableOwner {
  char pad_0[0x2f0];
  Entry** arr_2f0;
  int pad_2f4;
  int* arr_2f8;
  void SetEntryIfValidB(Entry* e, int idx);
};

// FUNCTION: 0055cbf0
void TableOwner::SetEntryIfValidB(Entry* e, int idx) {
  if (e == 0 || (e->f40 == 0 && e->f44 == 0)) {
    e = 0;
  }
  if (arr_2f8[idx] <= 0) {
    arr_2f0[idx] = e;
  }
}
