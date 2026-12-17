// STATUS: MATCH (flag sweep: /O1 /Gy)
// FLAGS: /O1 /Gy
// Str_RemoveTailAndRefresh: shifts the tail of the sub-string, refreshes the text and clamps the range; returns 0.
struct Ext {
  void ShiftTailLeft(int a, int b);     // thiscall
  void AppendLineIndex();               // thiscall
  void SetClampedPosition(int a, int b);// thiscall
};

struct Owner {
  char pad_0[0xc];
  char* sub;     // +0x0c (object that gets the calls, sub + 4 for the first one)
  int first;     // +0x10
  int second;    // +0x14
  int Refresh();
};

// FUNCTION: 00b9e87a
int Owner::Refresh() {
  ((Ext*)(sub + 4))->ShiftTailLeft(first, second);
  ((Ext*)sub)->AppendLineIndex();
  ((Ext*)sub)->SetClampedPosition(first, 0);
  return 0;
}
