// FLAGS: /O1 /Gy
// STATUS: MATCH
// DOES: [UI] Virtual function: returns the class of the menu object the holder points to, or 0.
// NAME: XuiPropTarget_GetClass_00b8266f
struct P { char p_0[4]; void* f4; void Fn(int* out); };
void __stdcall Callee4780(void* p, int* out);
// FUNCTION: 00b8266f
void P::Fn(int* out) { *out = 0; if (f4) Callee4780(f4, out); }
