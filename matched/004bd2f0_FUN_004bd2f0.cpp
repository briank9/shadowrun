// STATUS: MATCH
// DOES: [Shared] Returns the first 32-bit value of the object behind the pointer at offset 4 plus 8.
struct Q { int v; };
struct S {
    char pad_0[4];
    Q* q;
    int FUN_004bd2f0();
};

// FUNCTION: 004bd2f0
int S::FUN_004bd2f0()
{
    return q->v + 8;
}
