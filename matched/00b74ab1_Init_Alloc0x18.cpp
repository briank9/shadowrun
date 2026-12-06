// STATUS: 27.6% register convention (eax=obj, ebx=out) not reproduced; the original calls A with ecx=obj and stores to [ebx]
// FLAGS: /O1 /Gy
// FUNCTION: 00b74ab1
struct Obj {
    void A(int n);
};
void __stdcall B(int* p, int q);
static void __declspec(noinline) Init_Alloc0x18(Obj* o, int* out) {
    o->A(0x18);
    B(out, 4);
    *out = 0;
}
void Caller_Alloc0x18(Obj* o, int* out) {
    Init_Alloc0x18(o, out);
}
