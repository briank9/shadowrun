// STATUS: MATCH (gen_clusters: H56)
// cdecl field fill: p->a = a; p->b = b; p->c = c;
struct T { int a, b, c; };

// FUNCTION: 0058d400
void F_0058d400(T* p, int a, int b, int c) { p->a = a; p->b = b; p->c = c; }
