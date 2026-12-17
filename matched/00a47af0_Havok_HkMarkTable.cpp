// STATUS: 92.5% - loop shape and register picks match; the original keeps the constant 1 in edx (mov edx,1 in the
// preheader, add eax,edx in the loop) while ours computes lea edx,[eax+1] and enters the loop with a jmp.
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
