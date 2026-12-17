// STATUS: MATCH
// FUN_0060a160 (20 bytes): cdecl, *out = (p->b < p->d) unsigned compare
struct P160 {
    int a;
    unsigned b;
    int c;
    unsigned d;
};

// FUNCTION: 0060a160
void FUN_0060a160(P160* p, bool* out) { *out = p->b < p->d; }
