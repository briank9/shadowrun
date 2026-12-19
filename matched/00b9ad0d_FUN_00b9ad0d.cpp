// STATUS: 100.0% MATCH (single class inheriting Poly9a with : f4(0), f8(a) instead of Data9a base)
// FLAGS: /O1 /Gy
struct Poly9a { virtual void Vf(); };
struct Obj9a : Poly9a { int f4; int f8; Obj9a(int a); };

// FUNCTION: 00b9ad0d ??0Obj9a@@QAE@H@Z
Obj9a::Obj9a(int a) : f4(0), f8(a) {}
