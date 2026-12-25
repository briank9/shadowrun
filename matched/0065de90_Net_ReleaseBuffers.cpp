// STATUS: MATCH
// DOES: [Network] Frees the memory of a message, as far as the message owns it.
struct Tag { int v; Tag(int x) : v(x) {} Tag(const Tag& o) : v(o.v) {} };
struct IAlloc { virtual void f0(); virtual void f1(); virtual void f2(); virtual void* Alloc(unsigned sz, Tag t); virtual void Free(void* p, Tag t); };
extern IAlloc* g_alloc;
struct B { char p0[4]; int n; void* p8; char p1[0x28 - 0xc]; void* p28; void* p2c; bool own; char x1, x2; bool own2; void Release(); };
// FUNCTION: 0065de90
void B::Release() {
    if (own) { IAlloc* al = g_alloc; al->Free(p8, Tag(0xa)); own = false; p8 = 0; }
    if (own2) { IAlloc* al = g_alloc; al->Free(p28, Tag(0xb)); p28 = 0; al = g_alloc; al->Free(p2c, Tag(0xb)); p2c = 0; }
    n = 0;
}
