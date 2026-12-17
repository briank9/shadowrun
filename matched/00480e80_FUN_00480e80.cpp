// STATUS: MATCH
struct Q { int v; };
struct S {
    char pad_0[4];
    Q* q;
    int FUN_00480e80();
};

// FUNCTION: 00480e80
int S::FUN_00480e80()
{
    return q->v + 8;
}
