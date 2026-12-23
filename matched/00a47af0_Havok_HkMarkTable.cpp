// COMPILER: RTM
// STATUS: MATCH
// DOES: [Physics] Marks table entries as active: those with a positive counter, or all of them when asked to.
// FLAGS: /O2 /Gy
struct Ent { int pad0; unsigned char flag4; };
struct Tbl { int pad0; short* w4; int pad8; Ent** items12; int count16; };
// FUNCTION: 00a47af0
int HkMarkTable(Tbl* t, bool b) {
  int n = t->count16;
  int i = 0;
  for (; i < n; ++i) {
    Ent* e = t->items12[i];
    if (t->w4[i] > 0 || !b) e->flag4 = 1;
  }
  return i;
}
