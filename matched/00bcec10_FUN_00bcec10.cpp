// STATUS: MATCH
// DOES: [Core] Sets the data of an input binding: device, input, low and high limit and scale.
// NAME: InputBinding_SetData
struct Obj { char pad_0[8]; int a8; int ac; float f10; float f14; float f18; void FUN_00bcec10(int a, int b, float c, float d, float e); };
// FUNCTION: 00bcec10
void Obj::FUN_00bcec10(int a, int b, float c, float d, float e) { a8 = a; ac = b; f10 = c; f14 = d; f18 = e; }
