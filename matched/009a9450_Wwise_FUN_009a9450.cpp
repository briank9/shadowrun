// STATUS: MATCH (gen_clusters: H56)
// DOES: [Audio] Stores three values in a record.
// NAME: Triple_Set_009a9450
// cdecl field fill: p->a = a; p->b = b; p->c = c;
struct T { int a, b, c; };

// FUNCTION: 009a9450
void F_009a9450(T* p, int a, int b, int c) { p->a = a; p->b = b; p->c = c; }
