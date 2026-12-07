// STATUS: 74.4% second compare branch is laid out inverted (je to return 0 in original, jne in ours); the early-return variants all came out worse
// Pos_IsDifferent
struct Pos {
  char pad_0[0x48];
  int f48;
  int f4c;
  int IsDifferent(Pos* p);
};

// FUNCTION: 0062fd10
int Pos::IsDifferent(Pos* p) {
  int* q = p ? &p->f48 : 0;
  if (f48 == *q && f4c == q[1]) return 0;
  return 1;
}
