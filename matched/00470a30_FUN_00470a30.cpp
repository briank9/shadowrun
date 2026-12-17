// STATUS: MATCH (thiscall member: this->Make(a,b)->Go())
// FUNCTION: 00470a30
struct Obj470 { void Go(); };
struct S470 { Obj470* Make(int a, int b); void Wrap(int a, int b); };
void S470::Wrap(int a, int b) { Make(a, b)->Go(); }
