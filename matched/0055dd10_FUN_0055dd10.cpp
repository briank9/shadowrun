// STATUS: MATCH (thiscall member: this->Make(a,b)->Go())
// DOES: [Core] Stores a copy of a list of bytes under a key in a sorted tree.
// FUNCTION: 0055dd10
struct Obj55 { void Go(); };
struct S55 { Obj55* Make(int a, int b); void Wrap(int a, int b); };
void S55::Wrap(int a, int b) { Make(a, b)->Go(); }
