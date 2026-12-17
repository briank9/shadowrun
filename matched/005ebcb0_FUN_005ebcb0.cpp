// STATUS: 63.6% bool return of (p->v4 != q->v4): original keeps q->v4 in eax and builds the bool in ecx (xor ecx; cmp [p+4],eax; setne cl; mov al,cl); ours builds it in eax.
struct P005ebcb0 { int a; int v4; };

// FUNCTION: 005ebcb0
bool F_005ebcb0(P005ebcb0* p, P005ebcb0* q) { return q->v4 != p->v4; }
