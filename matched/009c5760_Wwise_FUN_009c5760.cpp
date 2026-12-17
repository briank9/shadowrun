// STATUS: MATCH
// thiscall, two stack args (ret 8): table at this+8 of 8-byte entries, byte stored at entry[idx].+4.
struct Entry {
  int pad_0;
  unsigned char v;
  char pad_5[3];
};

struct Sink {
  char pad_0[8];
  Entry* tbl;
  void Set(unsigned short idx, unsigned char v);
};

// FUNCTION: 009c5760
void Sink::Set(unsigned short idx, unsigned char v) {
  tbl[idx].v = v;
}
