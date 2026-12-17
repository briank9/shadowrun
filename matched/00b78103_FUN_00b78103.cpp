// STATUS: 54.9% node factory; original keeps the null result in eax across the merge (xor eax) instead of branching straight to the error return
// FLAGS: /O1 /Gy
void* __stdcall Unl6894_Alloc12(unsigned n);

struct Unl6894_N12 {
    int a;
    int b;
    int c;
};

// FUNCTION: 00b78103
int __stdcall Unl6894_MakeNode2(int v, Unl6894_N12** out) {
    Unl6894_N12* n = (Unl6894_N12*)Unl6894_Alloc12(12);
    Unl6894_N12* r;
    if (n) {
        n->b = 0;
        n->c = 0;
        r = n;
    } else {
        r = 0;
    }
    if (r) {
        r->a = v;
        *out = r;
        return 0;
    }
    return (int)0x8007000e;
}
