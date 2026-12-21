// STATUS: MATCH (static noinline helper, arg in eax; /O2 not /O1)
// FLAGS: /O2 /Gy
struct Allocator {
    int pad0;
    void (*fn)(void* ctx, int a, int* p);
    void* ctx;
};

// FUNCTION: 00be1a20
static __declspec(noinline) void Fwd(Allocator* al, int* p, int a)
{
    *p -= 16;
    al->fn(al->ctx, a, p);
}

void Caller_00be1a20(Allocator* al, int* p, int a, int* q)
{
    Fwd(al, p, a);
    Fwd(al, q, a + 1);
}
