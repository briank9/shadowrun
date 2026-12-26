// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Measures how much room a text needs in a text element.
// NAME: XuiTextMeasureText
// FUNCTION: 00b83376
extern void* DAT_019871bc;
unsigned int __stdcall Init_Query_00b80311(unsigned int h, void* g);
struct SubObj { unsigned int Tail_00b821bc(unsigned int a, unsigned int b, void* c); };
unsigned int __stdcall Xui_InitAndQueryIfValid(unsigned int p1, unsigned int p2, void* p3) {
  unsigned int r;
  if (p3 == 0) {
    return 0x80070057;
  }
  r = Init_Query_00b80311(p1, DAT_019871bc);
  if (r == 0) {
    return 0x80300016;
  }
  return ((SubObj*)(r + 4))->Tail_00b821bc(p1, p2, p3);
}
