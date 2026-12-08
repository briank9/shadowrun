// STATUS: 43.4% frame ok; original tail-jumps (pop ebp; jmp) from the success path, ours calls then jumps to epilogue
// FLAGS: /O1 /Oy- /Gy
extern void* DAT_019871bc;
unsigned int __stdcall Init_Query_00b80311(unsigned int h, void* g);
struct SubObj { unsigned int Tail_00b821bc(); };

// FUNCTION: 00b83376
unsigned int __stdcall Xui_InitAndQueryIfValid(unsigned int p1, unsigned int, void* p3) {
  unsigned int r;
  if (p3 == 0) {
    return 0x80070057;
  }
  r = Init_Query_00b80311(p1, DAT_019871bc);
  if (r == 0) {
    return 0x80300016;
  }
  return ((SubObj*)(r + 4))->Tail_00b821bc();
}
