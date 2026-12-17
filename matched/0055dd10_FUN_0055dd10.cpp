// STATUS: MATCH (thiscall member: this->Make(a,b)->Go())
// FUNCTION: 0055dd10
struct Obj55 { void Go(); };
struct S55 { Obj55* Make(int a, int b); void Wrap(int a, int b); };
void S55::Wrap(int a, int b) { Make(a, b)->Go(); }
