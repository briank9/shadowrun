// STATUS: 63.6% bool return of (p->v4 == q->v4): original keeps q->v4 in eax and builds the bool in ecx (xor ecx; cmp [p+4],eax; sete cl; mov al,cl); ours builds it in eax.
struct P005ead30 { int a; int v4; };

// FUNCTION: 005ead30
bool F_005ead30(P005ead30* p, P005ead30* q) { int t = q->v4; return t == p->v4; }
