// STATUS: 28.0% original keeps the arg in eax (type in edx), ours uses ecx for the pointer
struct XEvent {
  int f0;
  int type;     // +0x04
  char p0[8];
  int f10;      // +0x10
};
int __stdcall Spinner_Forward1(XEvent* e);
int __stdcall Spinner_Call2(int a, void* b);

// FUNCTION: 00409790
int __stdcall CXUIBaseSpinnerItem_vf01(XEvent* e) {
  if (e->type == 0x802)
    return Spinner_Forward1(e);
  if (e->type == 0xb)
    return Spinner_Call2(e->f10, (char*)e + 8);
  return 0;
}
