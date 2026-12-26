// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Clears +0x04 of the object, stores the argument at +0x08, sets the vtable 00ff28f0 and returns the object.
// NAME: Xui_Obj_ctor_00b9b09e
// ctor: arg loaded first; f4 = 0; f8 = arg; vptr last (Data base holds f4/f8, polymorphic base declared second)
struct Data9b { int f4; int f8; Data9b(int a) { f4 = 0; f8 = a; } };
struct Poly9b { virtual void Vf(); };
struct Obj9b : Data9b, Poly9b { Obj9b(int a); };
// FUNCTION: 00b9b09e ??0Obj9b@@QAE@H@Z
Obj9b::Obj9b(int a) : Data9b(a) {}
