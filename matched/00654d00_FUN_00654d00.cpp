// STATUS: MATCH
// DOES: [Containers] Creates an empty linked list with its own first and last node.
#include <string.h>
struct Node { char d[0x40]; Node* f40; void* f44; void Set(void* n, void* p) { memset(this, 0, 0x40); f40 = (Node*)n; f44 = p; } };
struct Obj { Node a; Node b; int f90; Obj* Init(); };
// FUNCTION: 00654d00
Obj* Obj::Init() { a.Set(&b, 0); b.Set(0, this); f90 = 0; return this; }
