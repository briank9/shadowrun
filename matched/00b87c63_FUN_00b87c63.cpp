// FLAGS: /O1 /Gy
// STATUS: MATCH
// DOES: [UI] Calls virtual function 04 of the argument.
// NAME: Xui_CallVirtual_04_00b87c63
typedef void (__stdcall *VF)(void*);

// FUNCTION: 00b87c63
void __stdcall FUN_00b87c63(void* p)
{
    VF f = (VF)(*(void***)p)[4];
    f(p);
}
