// FLAGS: /O1 /Gy
// STATUS: MATCH
// DOES: [UI] Calls virtual function 07 of the argument.
// NAME: Xui_CallVirtual_07_00b87e49
typedef void (__stdcall *VF)(void*);

// FUNCTION: 00b87e49
void __stdcall FUN_00b87e49(void* p)
{
    VF f = (VF)(*(void***)p)[7];
    f(p);
}
