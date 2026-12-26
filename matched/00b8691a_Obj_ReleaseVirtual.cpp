// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] If the argument is not zero, calls virtual function 04 of the argument; used by Xui_QueryAndBindValue and 4 more functions.
// FUNCTION: 00b8691a
typedef void (__stdcall *ObjVirtFn)(void*);

void __stdcall Obj_ReleaseVirtual(int* p)
{
    if (p != 0) {
        ((ObjVirtFn*)(*p))[4]((void*)p);
    }
}
