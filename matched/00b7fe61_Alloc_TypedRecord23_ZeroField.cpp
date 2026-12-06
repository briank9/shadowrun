// STATUS: NOT MATCHED: same shape as 00b74ab1 (eax/ebx register convention), not separately scored
// FLAGS: /O1 /Gy
// FUNCTION: 00b7fe61
struct Obj {
    void A(int n);
};
void __stdcall B(int* p, int q);
static void __declspec(noinline) Init_Alloc23(Obj* o, int* out) {
    o->A(0x23);
    B(out, 4);
    *out = 0;
}
void Caller_Alloc23(Obj* o, int* out) {
    Init_Alloc23(o, out);
}
