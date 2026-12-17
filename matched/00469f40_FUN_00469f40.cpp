// STATUS: 32.4% stdcall(o, p): by-value 4-byte Tag arg (ctor from 0) with the call args o, *p, o; the original reserves the tag slot first (push ecx) and zeroes it after the pushes; ours orders the pushes differently.
// FUNCTION: 00469f40
struct Tag00469f40 { int v; Tag00469f40(int x) : v(x) {} Tag00469f40(const Tag00469f40& o) : v(o.v) {} };
void __stdcall Helper00469f40(void* a, int v, void* b, Tag00469f40 t);
void* __stdcall F_00469f40(void* o, int* p) { Helper00469f40(o, *p, o, Tag00469f40(0)); return o; }
