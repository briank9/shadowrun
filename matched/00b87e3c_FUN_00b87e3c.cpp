// FLAGS: /O1 /Gy
// STATUS: MATCH
// DOES: [UI] Calls virtual function 06 of the argument.
// NAME: Xui_CallVirtual_06_00b87e3c
typedef void (__stdcall *VF)(void*);

// FUNCTION: 00b87e3c
void __stdcall FUN_00b87e3c(void* p)
{
    VF f = (VF)(*(void***)p)[6];
    f(p);
}
