// STATUS: MATCH
// DOES: [Characters] Picks a random look for a character of a race, from the looks of one of the two teams.
// NAME: sr::srGameTypeRaceData::PickRandomBody
int Rand_NextWord();

struct Entry { int a, b; };
struct Vec {
  int al;
  Entry* first;
  Entry* last;
  Entry* end;
  unsigned size() const { return first == 0 ? 0 : last - first; }
  bool empty() const { return size() == 0; }
  const Entry& operator[](unsigned i) const { return first[i]; }
};
extern Entry g_1277b08;

struct Table {
  char pad_0[0x90];
  Vec v0;   // 0x90
  Vec v1;   // 0xa0
  Entry PickRandomEntry(const int& which);
};

// FUNCTION: 00753490
Entry Table::PickRandomEntry(const int& which) {
  if (which == 0) {
    if (v0.empty()) return g_1277b08;
    int n = v0.size(); int r = Rand_NextWord(); const Entry* b = v0.first; return b[r % n];
  } else {
    if (v1.empty()) return g_1277b08;
    int n = v1.size(); int r = Rand_NextWord(); const Entry* b = v1.first; return b[r % n];
  }
}
