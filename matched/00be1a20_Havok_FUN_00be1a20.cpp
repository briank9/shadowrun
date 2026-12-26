// STATUS: MATCH (static noinline helper, arg in eax; /O2 not /O1)
// FLAGS: /O2 /Gy
// DOES: [Physics] Subtracts 16 from the value at +0x00 of the value in eax and calls the function stored at +0x04 of the object with the value at +0x08, the argument and the value in eax.
// NAME: Havok_Value_Advance_00be1a20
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
