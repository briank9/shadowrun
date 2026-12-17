// STATUS: MATCH (automatch: twin of 0057f620)
struct TableHdr {
  char pad_0[0x264];
  int base_264;
};

struct TableIndex {
  unsigned short index;
  void Compute(TableHdr* t, int* out);
};

// FUNCTION: 0057f7a0
void TableIndex::Compute(TableHdr* t, int* out) {
  *out = (unsigned)index * 0x10 + t->base_264;
}
