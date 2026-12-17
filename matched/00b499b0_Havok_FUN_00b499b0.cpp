// STATUS: 54.5% (ours 55 bytes; body/layout right, the value b is kept in ecx where the original keeps it in edx (mov ecx,edx copy), and the zero path uses an immediate store where the original uses xor eax + store)
// FUNCTION: 00b499b0
struct Pair { int a; int b; };
void* __fastcall Havok_Alloc_00b4c2c0(int n);          // callee takes its arg in ecx

struct Obj {
    int f0;                                            // +0
    int f4;                                            // +4
    int f8;                                            // +8
    int fc;                                            // +0xc
    Obj* Init(int x, const Pair* p);
};

Obj* Obj::Init(int x, const Pair* p)
{
    f0 = x;
    f8 = p->a;
    int b = p->b;
    fc = b;
    if (b) {
        f4 = (int)Havok_Alloc_00b4c2c0(b);
        return this;
    }
    f4 = 0;
    return this;
}
