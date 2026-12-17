// STATUS: MATCH (gen_clusters: H56)
// cdecl field fill: p->a = a; p->b = b; p->c = c; p->d = d;
struct T { int a, b, c, d; };

// FUNCTION: 00513f40
void F_00513f40(T* p, int a, int b, int c, int d) { p->a = a; p->b = b; p->c = c; p->d = d; }
