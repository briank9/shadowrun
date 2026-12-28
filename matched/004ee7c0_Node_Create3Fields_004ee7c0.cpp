// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Core] Creates an entry of a doubly linked list with its value and both neighbours.
// NAME: List_NewNode_004ee7c0
inline void* operator new(unsigned, void* p) throw() { return p; }
struct N { int a, b, c; };
N* Alloc(int n, void* h);
struct L { N* Buy(int a, int b, const int& c); };
// FUNCTION: 004ee7c0
N* L::Buy(int a, int b, const int& c) { N* p = Alloc(1, 0); new(&p->a) int(a); new(&p->b) int(b); new(&p->c) int(c); return p; }
