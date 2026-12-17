// FLAGS: /O1 /Gy
// STATUS: MATCH
void __stdcall Api_00bb3013(void* p);

// FUNCTION: 00bb3013
static __declspec(noinline) void FUN_00bb3013(void** pp)
{
    void* p = *pp;
    if (p) Api_00bb3013(p);
}
void Caller_00bb3013(void** pp) { FUN_00bb3013(pp); }
