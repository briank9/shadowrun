// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Frees the eight texts a menu control holds (class override, visual, navigation targets, text, picture).
// NAME: XuiControl_FreeStrings
void __stdcall Release_427720(int p);
struct Obj {
  char pad_0[4];
  int m4;
  int m8;
  char pad_c[8];
  int m14;
  int m18;
  int m1c;
  int m20;
  int m24;
  char pad_28[4];
  int m2c;
  void ReleaseMemberRefs();
};
// FUNCTION: 00b7440e
void Obj::ReleaseMemberRefs()
{
  Release_427720(m4);
  Release_427720(m8);
  Release_427720(m14);
  Release_427720(m18);
  Release_427720(m1c);
  Release_427720(m20);
  Release_427720(m24);
  Release_427720(m2c);
}