// STATUS: 53.5% thiscall Obj8::Fn(A,B): calls a register-ABI helper 0x8e57a0 with 6 stack args; original keeps n in edi (pushed first) and *d in esi, ours uses esi for n
struct Obj8 {
    int f0;
    void** f4;
    int f8;
    void Inner(void* a, Obj8* b, int c, void** d, int e, int f);
    void Fn(void* a, Obj8* b);
};
// FUNCTION: 008e6e80
void Obj8::Fn(void* a, Obj8* b) {
    if (this != b) {
        int n = b->f8;
        if (n != 0) {
            void** d = b->f4;
            int c = *(int*)d[0];
            Inner(a, b, c, d, n, 0);
        }
    }
}
