// STATUS: MATCH (VS .NET 2003 cl 13.10.3077, /O2 /Gy)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Destroys the tone generator: calls an empty clean-up for its three filters.
// NAME: Wwise::ToneGenerator_dtorWithFilters_00a0dfa0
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
