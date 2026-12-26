// FLAGS: /O1 /Gy
// STATUS: MATCH
// DOES: [UI] Calls virtual function 03 of the argument.
// NAME: Xui_CallVirtual_03_00b87d29
typedef void (__stdcall *VF)(void*);

// FUNCTION: 00b87d29
void __stdcall FUN_00b87d29(void* p)
{
    VF f = (VF)(*(void***)p)[3];
    f(p);
}
