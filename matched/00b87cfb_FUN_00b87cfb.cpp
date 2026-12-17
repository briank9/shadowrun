// STATUS: MATCH
// FLAGS: /O1 /Gy
typedef void (__stdcall *ObjVirtFn0)(void*);

// FUNCTION: 00b87cfb
void __stdcall FUN_00b87cfb(int* p)
{
    ((ObjVirtFn0*)(*p))[0]((void*)p);
}
