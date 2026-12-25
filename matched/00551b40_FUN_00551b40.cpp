// STATUS: MATCH
// DOES: [Math] Copies a 4x4 matrix into the first argument and returns that one.
struct Q { int pad_0; void Callee(int v); };
// FUNCTION: 00551b40
Q* __cdecl Fn551b40(Q* o, int v) { o->Callee(v); return o; }
