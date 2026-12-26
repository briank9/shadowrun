// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Calls virtual function 00 of the argument.
// NAME: Xui_CallVirtual_00_00b87cde
typedef void (__stdcall *ObjVirtFn0)(void*);

// FUNCTION: 00b87cde
void __stdcall FUN_00b87cde(int* p)
{
    ((ObjVirtFn0*)(*p))[0]((void*)p);
}
