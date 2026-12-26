// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Moves the text cursor one character to the right, or one word with the Control key; Shift selects.
// NAME: XuiMultilineEdit_CharRight
struct Caret {
  char pad_0[0x98];
  int pos;   // 0x98
  int FindWordBoundary(int p);
  void SetClampedPosition(int p, unsigned flag);
  void MoveForwardByFlags(unsigned param_1);
};

// FUNCTION: 00b9dd38
void Caret::MoveForwardByFlags(unsigned param_1)
{
  unsigned f = (param_1 >> 1) & 1;
  int iVar1 = pos + 1;
  if ((param_1 & 4) != 0) {
    iVar1 = FindWordBoundary(pos);
  }
  SetClampedPosition(iVar1, f);
}
