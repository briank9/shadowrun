// STATUS: MATCH
extern const float g_f0b038;
struct Obj10 { char pad_0[0x10]; float f; int i; Obj10* Init(); };
// FUNCTION: 0060b550
Obj10* Obj10::Init() { f = g_f0b038; i = -1; return this; }
