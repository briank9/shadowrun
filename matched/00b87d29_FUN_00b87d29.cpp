// FLAGS: /O1 /Gy
// STATUS: MATCH
typedef void (__stdcall *VF)(void*);

// FUNCTION: 00b87d29
void __stdcall FUN_00b87d29(void* p)
{
    VF f = (VF)(*(void***)p)[3];
    f(p);
}
