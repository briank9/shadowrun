// STATUS: 73.3% ctor-free swap of 3 dwords (b,c,d); ours loads/stores in a different order than the original
struct Q4 { int a, b, c, d; void Swap(Q4* o); };
// FUNCTION: 00791250
void Q4::Swap(Q4* o) { int t = b; b = o->b; o->b = t; t = c; c = o->c; o->c = t; t = d; d = o->d; o->d = t; }
