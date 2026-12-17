// STATUS: MATCH
struct Obj2 { int pad; void Bar(int x, int y); };
// FUNCTION: 00466310
void F2b(Obj2* o, int b, int c) { o->Bar(c, b); }
