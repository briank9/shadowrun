// FLAGS: /O1 /Gy
// STATUS: MATCH flags /O1 /Gy (units.py: compilation-unit flags)
// DOES: [UI] Undo record of inserted text: removes the text again and puts the text cursor there.
// NAME: XuiUndoInsert_Undo
struct Pool {
  void Flush();
  void DestroyB(int a, int b);
};
struct Sub {
  void DestroyA(int a, int b);
};
struct Str {
  char p0[0xc];
  Pool* p;      // 0x0c
  char p1[4];   // 0x10
  int i14;      // 0x14
  char p2[8];   // 0x18
  int i20;      // 0x20
  int FlushTailRange();
};

// FUNCTION: 00b9e925
int Str::FlushTailRange() {
  ((Sub*)((char*)p + 4))->DestroyA(i20, i14 + i20);
  p->Flush();
  p->DestroyB(i20, 0);
  return 0;
}
