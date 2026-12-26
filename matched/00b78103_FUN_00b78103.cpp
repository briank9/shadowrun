// STATUS: MATCH (100.0%, 51/51B)
// FUNCTION: 0x00b78103
// FLAGS: /O1 /Gy
// DOES: [UI] Creates the data of a radio group for a menu handle.
// NAME: XuiRadioGroup_Create
void* __stdcall Unl6894_Alloc12(unsigned n);
struct Unl6894_N12 {
    int a;
    int b;
    int c;
    Unl6894_N12() : b(0), c(0) {}
    static void* operator new(unsigned n) { return Unl6894_Alloc12(n); }
};
int __stdcall Unl6894_MakeNode2(int v, Unl6894_N12** out) {
    Unl6894_N12* n = new Unl6894_N12;
    if (!n) return (int)0x8007000e;
    n->a = v;
    *out = n;
    return 0;
}
