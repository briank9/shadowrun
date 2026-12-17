// FLAGS: /O1 /Gy
// STATUS: MATCH
struct R_00ba0b74 { char pad_0[8]; int f8; };
R_00ba0b74* __stdcall Get_00ba0b74(int a);
// FUNCTION: 00ba0b74
void __stdcall Clear_00ba0b74(int a) { R_00ba0b74* r = Get_00ba0b74(a); if (r) r->f8 = 0; }
