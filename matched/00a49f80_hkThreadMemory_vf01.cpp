// FLAGS: /O2 /Gy
struct H { unsigned magic; int size, align, off; };
void __stdcall Fr(void* p, int n, int al);
struct M { void Fr2(void* p, int n, int al); void F(void* p); };
// FUNCTION: 00a49f80
void M::F(void* p) { if (p) { H* h = (H*)((char*)p - 16); int al = h->align; int n = h->size + 16; void* q = (char*)p - h->off; h->magic = 0xdeadbeef; Fr2(q, n, al); } }
