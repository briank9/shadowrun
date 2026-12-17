// STATUS: 51.1% /O1 /Gy: the original re-tests the alloc result after the and [p+4],0 join (double test); ours folds it
// FLAGS: /O1 /Gy
struct Obj8 { void* a; int b; };
void* __stdcall Mem_Alloc8(unsigned size);

// FUNCTION: 00b78018
long __stdcall Obj8_Make(void* arg1, Obj8** out)
{
    Obj8* p = (Obj8*)Mem_Alloc8(8);
    if (p) p->b = 0; else p = 0;
    if (p) {
        p->a = arg1;
        *out = p;
        return 0;
    }
    return 0x8007000e;
}
