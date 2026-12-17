// STATUS: 56.9% stdcall (unused first arg) with fail value as else-branch; original keeps a1 in ecx and fail block at end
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
    int r = 0;
    if (a1 != 0 && a2[0] == 2) {
        Unl6894_T84* t = a1->t;
        if (t) t->flags |= 1;
        r = Unl6894_Callee(a2[1]);
    } else {
        r = (int)0x80070057;
    }
    return r;
}
