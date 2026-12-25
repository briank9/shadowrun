// STATUS: MATCH
// DOES: [Text] Returns a new shared text that joins two shared texts.
struct StrPair {
    void Construct(int a, int b);
};

// FUNCTION: 0046a2d0
StrPair* FUN_00455500(StrPair* p1, int* p2, int* p3)
{
    volatile int z = 0;
    p1->Construct(*p2, *p3);
    return p1;
}
