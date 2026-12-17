// STATUS: 94.4% partial: ((~x^x)&M)^~x ordering, x kept in edx instead of ecx and the second not goes to eax
struct S {
    unsigned v;
    unsigned FUN_004ea970() const;
};

// FUNCTION: 004ea970
unsigned S::FUN_004ea970() const
{
    unsigned x = v; unsigned t = ((x ^ 0xffffffffu) ^ x) & 0x55555555u; return (0xffffffffu ^ x) ^ t;
}
