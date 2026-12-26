// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Message 0x31 of a multi-line edit field: when the left button is let go, stops the selection timer and gives the mouse capture back.
// NAME: XuiMultilineEdit_OnMouseUp
struct Ev_00b9be48 {
  char pad_0[0x8];
  int f8;
  char pad_c[0x4];
  int* f10;
};
struct Owner_00b9be48 {
  int h;
  int Notify(Ev_00b9be48* e);
};
int __stdcall Fn_00b75ba6_00b9be48(int h);
int __cdecl Fn_00b85b0d_00b9be48();
void __stdcall Registry_MarkEntryLocked_00b9be48(int h, int v);
void __cdecl Global_ReleaseAndNotify_00b9be48();
// FUNCTION: 00b9be48
int Owner_00b9be48::Notify(Ev_00b9be48* e) {
  if (*e->f10 == 1) {
    e->f8 = 1;
    int a = Fn_00b75ba6_00b9be48(h);
    int b = Fn_00b85b0d_00b9be48();
    if (b == a) {
      Registry_MarkEntryLocked_00b9be48(h, 1);
      Global_ReleaseAndNotify_00b9be48();
    }
  }
  return 0;
}
