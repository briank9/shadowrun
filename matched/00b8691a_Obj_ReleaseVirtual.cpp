// STATUS: MATCH
// FLAGS: /O1 /Gy
// FUNCTION: 00b8691a
typedef void (__stdcall *ObjVirtFn)(void*);

void __stdcall Obj_ReleaseVirtual(int* p)
{
    if (p != 0) {
        ((ObjVirtFn*)(*p))[4]((void*)p);
    }
}
