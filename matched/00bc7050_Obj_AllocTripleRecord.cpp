// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Containers] Creates a node of a linked list with its two neighbours and its value.
// NAME: List_CreateNode_00bc7050
inline void* operator new(unsigned, void* p) throw() { return p; }
struct N { int a, b, c; };
N* Alloc(int n, void* h);
struct L { N* Buy(int a, int b, const int& c); };
// FUNCTION: 00bc7050
N* L::Buy(int a, int b, const int& c) { N* p = Alloc(1, 0); new(&p->a) int(a); new(&p->b) int(b); new(&p->c) int(c); return p; }
