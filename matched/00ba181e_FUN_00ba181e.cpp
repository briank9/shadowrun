// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Writes the value at +0x04 of the first argument to the place given by the second argument and returns 0; virtual function 08 in the vtable 00ff2b64.
// NAME: Xui_Value_Write_00ba181e
struct Unl4181Src { int pad0; int m4; };

// FUNCTION: 00ba181e
int __stdcall Unl4181Copy(Unl4181Src* s, int* out) { *out = s->m4; return 0; }
