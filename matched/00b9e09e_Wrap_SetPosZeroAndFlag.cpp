// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Message 0x7EB of a multi-line edit field: moves the text cursor to a position.
// NAME: XuiMultilineEdit_OnSetCaret
void __stdcall Range_SetClampedPosition(int a, int b);

struct Wrap {
  char pad_0[8];
  int flag8;
  char pad_c[4];
  int* ptr10;
};

// FUNCTION: 00b9e09e
int __stdcall Wrap_SetPosZeroAndFlag(Wrap* p) {
  p->flag8 = 1;
  Range_SetClampedPosition(*(int*)(p->ptr10), 0);
  return 0;
}
