// STATUS: MATCH
// DOES: [UI] Sets +0x08 of the argument to 1 and returns 0; used by XuiList::OnMessage.
// FUNCTION: 00ba1d66
struct Obj {
  char pad_0[8];
  int f8;
};

// FUNCTION: 00ba1d66
int __stdcall Obj_SetFlagOne_1d56(Obj* p) {
  p->f8 = 1;
  return 0;
}
