// STATUS: MATCH
// DOES: [Shared] Stores the given value at offset 0 of the given record and sets the 32-bit values at offsets 4, 8 and 0xc of the given record to zero.
struct Quad { int a, b, c, d; };

// FUNCTION: 0070c7b0
void FUN_0070c7b0(Quad* p, int v) {
    p->a = v;
    p->b = 0;
    p->c = 0;
    p->d = 0;
}
