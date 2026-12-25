// STATUS: MATCH (gen_clusters: H56)
// DOES: [Shared] Stores the given values at offsets 0, 4, 8 and 0xc of the given record.
// cdecl field fill: p->a = a; p->b = b; p->c = c; p->d = d;
struct T { int a, b, c, d; };

// FUNCTION: 00513560
void F_00513560(T* p, int a, int b, int c, int d) { p->a = a; p->b = b; p->c = c; p->d = d; }
