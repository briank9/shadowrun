// STATUS: MATCH
// DOES: [Core] Destroys the pair of shared texts at offset 0xc of a tree entry.
struct Pair { int a; int b; ~Pair(); };
struct Obj { char pad_0[0xc]; Pair p; };
// FUNCTION: 00533e00
void __stdcall FUN_00533e00(Obj* o) { o->p.~Pair(); }
