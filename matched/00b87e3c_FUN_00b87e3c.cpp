// FLAGS: /O1 /Gy
// STATUS: MATCH
typedef void (__stdcall *VF)(void*);

// FUNCTION: 00b87e3c
void __stdcall FUN_00b87e3c(void* p)
{
    VF f = (VF)(*(void***)p)[6];
    f(p);
}
