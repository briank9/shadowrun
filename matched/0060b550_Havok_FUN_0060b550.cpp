// STATUS: MATCH
// DOES: [Physics] Sets the float at offset 0x10 of the object to 1, sets the 32-bit value at offset 0x14 of the object to -1 and returns the object.
extern const float g_f0b038;
struct Obj10 { char pad_0[0x10]; float f; int i; Obj10* Init(); };
// FUNCTION: 0060b550
Obj10* Obj10::Init() { f = g_f0b038; i = -1; return this; }
