// STATUS: 17.9% - ctor-free setter: stdcall lookup returns an object pointer, then float store and two flag ORs; cl merges the second OR (or the volatile form turns the 1 into a register); flags /O2 /Gy
// FLAGS: /O2 /Gy
// FUNCTION: 00b8191b
struct Sub { int a0; float a4; int a8; };
struct Obj { char p0[0xa0]; Sub s; unsigned flags; };
extern int g_Havok_Owner_19871cc;
Obj* __stdcall Havok_Find_b8191b(int a, int b);
int __stdcall Fn(int a1, float a2, int a3) {
  Obj* o = Havok_Find_b8191b(a1, g_Havok_Owner_19871cc);
  if (o) {
    int c = a3;
    o->flags |= 1;
    o->s.a4 = a2;
    o->flags |= 1;
    o->s.a8 = c;
    return 0;
  }
  return 0x80300016;
}
