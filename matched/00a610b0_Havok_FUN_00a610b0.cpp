// STATUS: 87.5% register choice: original keeps a in eax, b pointer in edx, and loads out into eax last (result in cl); ours loads out into ecx
struct Unl4764A { int pad0; unsigned m4; };
struct Unl4764B { int pad0; unsigned m4; };

// FUNCTION: 00a610b0
void Unl4764Less(unsigned char* out, Unl4764A* a, Unl4764B* b) { *out = a->m4 < b->m4; }
