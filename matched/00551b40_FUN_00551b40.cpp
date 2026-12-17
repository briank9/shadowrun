// STATUS: MATCH
struct Q { int pad_0; void Callee(int v); };
// FUNCTION: 00551b40
Q* __cdecl Fn551b40(Q* o, int v) { o->Callee(v); return o; }
