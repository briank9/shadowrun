// FLAGS: /O1 /Gy
// STATUS: MATCH
// DOES: [UI] Clears +0x04 of the object, sets +0x0c to -1, clears +0x10, sets +0x08 and +0x14 to 1 and returns the object.
// NAME: Xui_Obj_Init_00b777e6
struct I6 { char p_0[4]; int f4; int f8; int fc; int f10; int f14; I6* Init(); };
// FUNCTION: 00b777e6
I6* I6::Init() { f4 = 0; fc = -1; f10 = 0; f8 = 1; f14 = 1; return this; }
