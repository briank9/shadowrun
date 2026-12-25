// STATUS: MATCH (scratch: unlisted_4572 from scratch)
// DOES: [Memory] Stores the given address plus a size that is rounded up to 4 bytes.
struct S {
    int f_0;
    void Wwise_FUN_0098dc30(unsigned a, unsigned b);
};

// FUNCTION: 0098dc30
void S::Wwise_FUN_0098dc30(unsigned a, unsigned b)
{
    unsigned y = *(volatile unsigned*)&b; unsigned x = *(volatile unsigned*)&a; f_0 = ((y + 3) & ~3u) + x;
}
