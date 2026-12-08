// STATUS: 1.7% unresolved: vtable slot 2 call with 3 args, then ecx=[esp+0x18] reads past the ret 8 args (stack shape not understood)
struct Vt3 { virtual void s0(); virtual void s1(); virtual int s2(int a, int b, int c); };
struct Obj { Vt3* vt; char pad_4[0xec - 4]; int ident[1]; };

// FUNCTION: 00787a30
void __stdcall Net_CreateConnectionIdentifier(int p1, Obj* p2) {
    int r = p2->vt->s2(0, 0, 0);
    (void)r; (void)p1;
}
