// STATUS: MATCH (automatch: twin of 0057f620)
// DOES: [Rendering] Gives out the address of a 16-byte shader value: the number at the start of the object selects the entry of the table at offset 0x264 of the given record.
struct TableHdr {
  char pad_0[0x264];
  int base_264;
};

struct TableIndex {
  unsigned short index;
  void Compute(TableHdr* t, int* out);
};

// FUNCTION: 0057f820
void TableIndex::Compute(TableHdr* t, int* out) {
  *out = (unsigned)index * 0x10 + t->base_264;
}
