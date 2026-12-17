// STATUS: MATCH
// FLAGS: /O1 /Gy
struct Unl4181Src { int pad0; int m4; };

// FUNCTION: 00ba181e
int __stdcall Unl4181Copy(Unl4181Src* s, int* out) { *out = s->m4; return 0; }
