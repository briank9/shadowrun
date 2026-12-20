// STATUS: 87.8% /O1 /Gy matches 49/49B and shared ret 0xc tail; only eax/ecx vs ecx/edx register choice differs
// FLAGS: /O1 /Gy
int __stdcall Unl6894_Callee(int v);

struct Unl6894_T84 {
    char pad_0[0x84];
    unsigned flags;
};
struct Unl6894_A1 {
    char pad_0[0x10];
    Unl6894_T84* t;
};

// FUNCTION: 00b78a5f
int __stdcall Unl6894_Fn(int unused0, Unl6894_A1* a1, int* a2) {
    if (a1 != 0 && a2[0] == 2) {
        Unl6894_T84* t = a1->t;
        if (t) t->flags |= 1;
        return Unl6894_Callee(a2[1]);
    }
    return (int)0x80070057;
}
