// STATUS: MATCH
struct StrPair {
    void Construct(int a, int b);
};

// FUNCTION: 00455500
StrPair* FUN_00455500(StrPair* p1, int* p2, int* p3)
{
    volatile int z = 0;
    p1->Construct(*p2, *p3);
    return p1;
}
