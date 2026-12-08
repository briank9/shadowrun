// STATUS: MATCH
// FLAGS: /O1 /Gy
// Obj_ReleaseFiveMembers
void __stdcall Release_427720(int p);
struct Sub98 { void Finish(); };
struct S_00b773af {
  char pad_0[0x4c];
  int m4c;
  char pad_50[0x5c - 0x50];
  int m5c;
  int m60;
  int m64;
  int m68;
  char pad_6c[0x78 - 0x6c];
  int m78;
  char pad_7c[0x98 - 0x7c];
  Sub98 f98;
  void ReleaseFiveMembers();
};
// FUNCTION: 00b773af
void S_00b773af::ReleaseFiveMembers()
{
  Release_427720(m5c);
  Release_427720(m64);
  Release_427720(m68);
  Release_427720(m78);
  Release_427720(m4c);
  f98.Finish();
}
