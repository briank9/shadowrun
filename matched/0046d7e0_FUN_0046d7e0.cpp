// STATUS: MATCH
// DOES: [Memory] Adds an amount to the counter at offset 0x10 and keeps its highest value at offset 0x14.
struct Acc {
    int pad_0[4];
    unsigned a;
    unsigned b;
    Acc* FUN_0046d7e0(int n);
};

// FUNCTION: 0046d7e0
Acc* Acc::FUN_0046d7e0(int n)
{
    a += n;
    if (a > b) b = a;
    return this;
}
