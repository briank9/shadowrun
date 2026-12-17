// STATUS: MATCH (automatch: template indexbig)
struct E { int b[3]; };
struct S {
    E* f_0;
    E* FUN_008f0900(int);
};

// FUNCTION: 008f0900
E* S::FUN_008f0900(int i)
{
    return &f_0[i];
}
