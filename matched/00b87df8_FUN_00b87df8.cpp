// FLAGS: /O1 /Gy
// STATUS: MATCH
// DOES: [UI] Calls virtual function 02 of the argument.
// NAME: Xui_CallVirtual_02_00b87df8
typedef void (__stdcall *VF)(void*);

// FUNCTION: 00b87df8
void __stdcall FUN_00b87df8(void* p)
{
    VF f = (VF)(*(void***)p)[2];
    f(p);
}
