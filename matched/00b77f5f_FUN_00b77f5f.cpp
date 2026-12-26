// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Creates the data of a canvas for a menu handle.
// NAME: XuiCanvas_Create
void* __stdcall Unl6894_Alloc12(unsigned n);
struct Unl6894_N12 {
    int a, b, c;
    Unl6894_N12() : b(0), c(0) {}
    static void* operator new(unsigned n) { return Unl6894_Alloc12(n); }
};
// FUNCTION: 00b77f5f
int __stdcall Unl6894_MakeNode(int v, Unl6894_N12** out) {
    Unl6894_N12* r = new Unl6894_N12();
    if (!r) return (int)0x8007000e;
    r->a = v;
    *out = r;
    return 0;
}
