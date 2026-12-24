// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /GS-
// DOES: [AI] Finds the map cell at a place and moves on to the layer next to it when one cannot stand there.
// NAME: gaia::AIMap::Data::FindCellAt
struct Cell {
  char b[0x40];
  bool TryClaim(void* s1, void* s2, int p4, int p5);
};
struct Bank {
  Cell* cells;
  int pad;
};
struct Slot {
  int bank;
  int idx;
};
void __cdecl Event_Dispatch(int p1, Slot* s, int p2);
struct Grid {
  char pad[0x30];
  Bank banks[4];
  bool SlotClaimIfValid(int p1, int p2, Slot* s, int p4, int p5);
};
// FUNCTION: 00595d60
bool Grid::SlotClaimIfValid(int p1, int p2, Slot* s, int p4, int p5) {
  Event_Dispatch(p1, s, p2);
  int idx = s->idx;
  if (idx != -1) {
    Cell* c = &banks[s->bank].cells[idx];
    return c->TryClaim(s, s, p4, p5);
  }
  return false;
}
