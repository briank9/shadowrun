// STATUS: 71.1% Wwise ctor loop (3 sub-object Init calls); /O2 gives sub edi,1 where the original has dec edi; vptr constant is a relocation
// FUNCTION: 00a0dfa0
extern char vt_a0dfa0_sym;
struct Sub { char pad_0[0x24]; void Init(); };
struct Ctr {
    void* vptr;
    char pad_4[0xc0];
    Sub arr[3];
    Ctr* Make(int unused);
};
Ctr* Ctr::Make(int unused)
{
    vptr = &vt_a0dfa0_sym;
    Sub* p = arr + 3;
    int n = 3;
    do {
        --p;
        p->Init();
    } while (--n);
    return this;
}
