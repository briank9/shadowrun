// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Draws a group element: sets up opacity and matrix, draws the children and restores the settings.
// NAME: XuiGroup_OnRender
struct Msg { int pad_0[2]; int f8; int pad_c; int f10; };
void __stdcall Fn_b8f693(int h, int* out);
void __stdcall Fn_b88fb5(int h, int* in);
struct Obj {
  char pad_0[0x18];
  int f18;
  int Fn_b8fb48(int h);
  int SetVisible(Msg* m);
};

// FUNCTION: 00b91e33
int Obj::SetVisible(Msg* m) {
  int tmp[4];
  m->f8 = 1;
  if (f18 != 0) {
    int h = m->f10;
    Fn_b8f693(h, tmp);
    Fn_b8fb48(h);
    Fn_b88fb5(h, tmp);
  }
  return 0;
}
