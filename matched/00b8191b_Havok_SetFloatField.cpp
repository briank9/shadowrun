// STATUS: MATCH (67/67 bytes, VS2005)
// FUNCTION: 0x00b8191b
// FLAGS: /O1 /Gy /EHsc
// DOES: [UI] Sets two values of the fill of a figure, at +0xA4 and +0xA8 (use not known).
// NAME: XuiFigure_SetFillTexture_00b8191b
struct Sub {
  int a0;
  float a4;
  int a8;
  unsigned flags;
  void SetA4(float v) { a4 = v; flags |= 1; }
  void SetA8(int v) { a8 = v; flags |= 1; }
};
struct Obj { char p0[0xa0]; Sub s; };
extern int g_Havok_Owner_19871cc;
Obj* __stdcall Havok_Find_b8191b(int a, int b);
int __stdcall Fn(int a1, float a2, int a3) {
  Obj* o = Havok_Find_b8191b(a1, g_Havok_Owner_19871cc);
  if (!o) return 0x80300016;
  o->s.SetA4(a2);
  o->s.SetA8(a3);
  return 0;
}
