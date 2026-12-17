// STATUS: 63.6% arg load (mov ecx,[esp+4]) must come before the f4 zero store; ours loads it after. Ctor vptr shape OK.
// FLAGS: /O1 /Gy
// ctor: f4 = 0; vptr; f8 = arg (Data base first, vptr class second)
struct Data9a { int f4; Data9a() { f4 = 0; } };
struct Poly9a { virtual void Vf(); };
struct Obj9a : Data9a, Poly9a { int f8; Obj9a(int a); };
// FUNCTION: 00b9ad0d ??0Obj9a@@QAE@H@Z
Obj9a::Obj9a(int a) : f8(a) {}
