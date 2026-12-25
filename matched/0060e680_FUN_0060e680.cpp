// STATUS: MATCH
// DOES: [Shared] Copies 8 bytes from the object to the given record.
struct Pair { int a; int b; };
struct Obj { int a; int b; void FUN_0060e680(Pair* o); };
// FUNCTION: 0060e680
void Obj::FUN_0060e680(Pair* o) { int x = a; Pair* p = o ? o : o; int y = b; p->a = x; p->b = y; }
