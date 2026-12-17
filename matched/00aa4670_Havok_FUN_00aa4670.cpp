// STATUS: 50.0% (guess; original keeps (a&b) in ecx and returns via mov eax,1 / xor)
struct Inner { char pad_0[0x28]; int a; int b; };
struct Outer { char pad_0[0xa8]; Inner* p; bool Check(); };
// FUNCTION: 00aa4670
bool Outer::Check() {
    if ((p->a & p->b) == -1) return false;
    return true;
}
