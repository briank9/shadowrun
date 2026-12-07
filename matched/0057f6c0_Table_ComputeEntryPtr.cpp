// STATUS: MATCH
struct TableHdr {
  char pad_0[0x264];
  int base_264;
};

struct TableIndex {
  unsigned short index;
  void Compute(TableHdr* t, int* out);
};

// FUNCTION: 0057f6c0
void TableIndex::Compute(TableHdr* t, int* out) {
  *out = (unsigned)index * 0x10 + t->base_264;
}
