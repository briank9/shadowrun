// FLAGS: /O1 /Gy
// STATUS: MATCH
// DOES: [UI] Calls virtual function 01 of the argument.
// NAME: Xui_CallVirtual_01_00b87deb
typedef void (__stdcall *VF)(void*);

// FUNCTION: 00b87deb
void __stdcall FUN_00b87deb(void* p)
{
    VF f = (VF)(*(void***)p)[1];
    f(p);
}
