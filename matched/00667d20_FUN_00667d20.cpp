// STATUS: MATCH
// DOES: [Network] Creates an empty record with an unset user identifier at offset 8.
// {0, 0x80000000} pair stored as an inline by-value struct copy (ecx/edx); barrier after the pointer store keeps mov edx late
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
extern char g_ptr_667d20;
struct Hd { int lo, hi; };
static inline Hd MakeHd() { Hd r; r.lo = 0; r.hi = 0x80000000; return r; }
struct O667 { int a; unsigned b; void* p; unsigned char c; char pad_d[0x43]; Hd h; O667* Init(); };

// FUNCTION: 00667d20
O667* O667::Init()
{
    a = 0;
    c = 0;
    p = &g_ptr_667d20;
    _ReadWriteBarrier();
    h = MakeHd();
    b = 0xffff0000u;
    return this;
}
