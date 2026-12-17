// FLAGS: /O1 /Gy
// STATUS: MATCH
typedef void (__stdcall *VF)(void*);

// FUNCTION: 00b87c63
void __stdcall FUN_00b87c63(void* p)
{
    VF f = (VF)(*(void***)p)[4];
    f(p);
}
