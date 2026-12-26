// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Creates the data of a visual for a menu handle.
// NAME: XuiVisual_Create
struct Obj8 { void* a; int b; };
void* __stdcall Mem_Alloc8(unsigned size);
// FUNCTION: 00b78018
long __stdcall Obj8_Make(void* arg1, Obj8** out) {
    Obj8* p = (Obj8*)Mem_Alloc8(8);
    if (p) p->b = 0; else p = 0;
    if (!p) return 0x8007000e;
    p->a = arg1;
    *out = p;
    return 0;
}
