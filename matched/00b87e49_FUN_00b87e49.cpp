// FLAGS: /O1 /Gy
// STATUS: MATCH
typedef void (__stdcall *VF)(void*);

// FUNCTION: 00b87e49
void __stdcall FUN_00b87e49(void* p)
{
    VF f = (VF)(*(void***)p)[7];
    f(p);
}
