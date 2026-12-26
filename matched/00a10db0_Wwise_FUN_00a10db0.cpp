// STATUS: MATCH
// DOES: [Audio] Clears +0x08 and +0x12 of the object and returns 1; virtual function 01 in the vtable 00f66cc4.
// NAME: Wwise_Obj_Clear_00a10db0
struct WInit { char pad_0[8]; int a; char pad_c[6]; short b; int Init(); };
// FUNCTION: 00a10db0
int WInit::Init() { a = 0; b = 0; return 1; }
