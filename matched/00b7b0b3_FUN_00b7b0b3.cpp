// FLAGS: /O1 /Gy
// STATUS: MATCH twin of 00b7b0b3
// DOES: [UI] Creates the data of a radio button for a menu handle; the usual key is 0x5840.
// NAME: XuiRadioButton_Create
struct Obj12 {
    void* f0;
    int f4;
    int f8;
};
void* __stdcall Alloc12(unsigned size);

// FUNCTION: 00b7b0b3
int __stdcall FUN_00b7b0b3(void* a, Obj12** out) {
    Obj12* o = (Obj12*)Alloc12(12);
    if (o) {
        o->f4 = 0;
        o->f8 = 0x5840;
    } else {
        o = 0;
    }
    if (o == 0) return (int)0x8007000e;
    o->f0 = a;
    *out = o;
    return 0;
}
