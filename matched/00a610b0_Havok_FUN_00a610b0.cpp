// STATUS: MATCH (returns the out pointer)
struct Unl4764A { int pad0; unsigned m4; };
struct Unl4764B { int pad0; unsigned m4; };

// FUNCTION: 00a610b0
unsigned char* Unl4764Less(unsigned char* out, Unl4764A* a, Unl4764B* b) { *out = a->m4 < b->m4; return out; }
