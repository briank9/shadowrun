// FLAGS: /O1 /Gy
// STATUS: MATCH
// DOES: [UI] Creates the data of a button for a menu handle; the usual key is 0x5840.
// NAME: XuiButton_Create
struct Obj12 {
    void* f0;
    int f4;
    int f8;
};
void* __stdcall Alloc12(unsigned size);

// FUNCTION: 00b7805b
int __stdcall FUN_00b7805b(void* a, Obj12** out) {
    Obj12* o = (Obj12*)Alloc12(12);
    if (o) {
        o->f8 = 0;
        o->f4 = 0x5840;
    } else {
        o = 0;
    }
    if (o == 0) return (int)0x8007000e;
    o->f0 = a;
    *out = o;
    return 0;
}
