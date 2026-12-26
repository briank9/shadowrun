// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Clears +0x08 and +0x0c of the object and returns the object.
// NAME: Havok_Obj_Clear_00ab5e20
struct FZ { int p0, p1; float a, b; FZ* __thiscall Havok_FUN_00ab5e20(); };
// FUNCTION: 00ab5e20
FZ* __thiscall FZ::Havok_FUN_00ab5e20() { a = 0.0f; b = 0.0f; return this; }
