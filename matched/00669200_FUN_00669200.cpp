// STATUS: MATCH (returns the out pointer)
struct Rg_669200 {
    unsigned idx;
    unsigned* FUN_00669200(unsigned* out, unsigned unused);
};

// FUNCTION: 00669200
unsigned* Rg_669200::FUN_00669200(unsigned* out, unsigned unused)
{
    unsigned v = idx;
    *out = v;
    idx = (v + 1) & 0xfff;
    return out;
}
