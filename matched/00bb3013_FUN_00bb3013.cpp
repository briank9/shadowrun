// FLAGS: /O1 /Gy
// STATUS: MATCH
// DOES: [Font] If the value at +0x00 of the value in eax is not zero, calls Buffer_ReleaseRefOrFree (00bb2fb9) with the value at +0x00 of the value in eax.
// NAME: CallIf_Buffer_ReleaseRefOrFree
void __stdcall Api_00bb3013(void* p);

// FUNCTION: 00bb3013
static __declspec(noinline) void FUN_00bb3013(void** pp)
{
    void* p = *pp;
    if (p) Api_00bb3013(p);
}
void Caller_00bb3013(void** pp) { FUN_00bb3013(pp); }
