// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Scrolls the text of an edit field by 5 characters towards its start.
// NAME: XuiEdit_ScrollLeft
int __stdcall Resource_Get(int h);                    // 0xb89365
void __cdecl Anim_Update();                           // 0xb911f3
struct Cur {
  int h;
  int s1;
  int pad8;
  int st1;
  int pad10;
  int s2;
  int pad18;
  int st2;
  char pad_20[0x4c];
  int v6c;
  int pad70;
  int v74;
  char pad_78[0x1c];
  unsigned flags;  void Fill();                                        // 0xb8cf0d
  void Trans(int* p);                                 // 0xb8cf90
  void Obj_AdvanceCursor();
};
// FUNCTION: 00b9464f
void Cur::Obj_AdvanceCursor()
{
  if (Resource_Get(h)) {
    v74 += -5;
    if (flags & 1) v6c = 0; else v6c += 5;
    Fill();
    Anim_Update();
    st1 = 2;
    Trans(&s1);
  }
}