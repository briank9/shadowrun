// STATUS: MATCH
// DOES: [Physics] Sets up a collector for the nearest hit: the largest distance (1), no hit and no part of a shape.
extern float g_unl5148_f;
struct H5148 { char p_0[0x10]; float f10; int f14; char p_18[8]; int f20; char p_24[0x1c]; int f40; H5148* Init(); };
// FUNCTION: 0060b5a0
H5148* H5148::Init() { f10 = g_unl5148_f; f14 = -1; f40 = 0; f20 = -1; return this; }
