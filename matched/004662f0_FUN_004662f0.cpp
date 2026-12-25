// STATUS: MATCH
// DOES: [Memory] Returns the size of a memory block of a heap.
struct Obj2 { int pad; void Bar(int x, int y); };
// FUNCTION: 004662f0
void F2(Obj2* o, int b, int c) { o->Bar(c, b); }
