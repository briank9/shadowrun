// STATUS: 36.4% ring pop: original keeps idx in edx and out in eax; ours swaps them (21 vs 22 bytes)
struct Rg_669200 {
    unsigned idx;
    void FUN_00669200(unsigned* out, unsigned unused);
};

// FUNCTION: 00669200
void Rg_669200::FUN_00669200(unsigned* out, unsigned unused)
{
    unsigned v = idx;
    *out = v;
    idx = (v + 1) & 0xfff;
}
