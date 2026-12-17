// STATUS: MATCH
// FLAGS: /O1 /Gy
struct Obj { char pad_0[0x38]; unsigned char f38; };
Obj* __stdcall Find(int a, int g);
extern int g_19871d8;
// FUNCTION: 00b80e23
int __stdcall Fn(int a) { Obj* o = Find(a, g_19871d8); if (o) { if (o->f38 & 3) return 1; } return 0; }
