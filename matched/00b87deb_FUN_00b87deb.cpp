// FLAGS: /O1 /Gy
// STATUS: MATCH
typedef void (__stdcall *VF)(void*);

// FUNCTION: 00b87deb
void __stdcall FUN_00b87deb(void* p)
{
    VF f = (VF)(*(void***)p)[1];
    f(p);
}
