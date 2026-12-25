// STATUS: MATCH (from scratch: thiscall and of two int args stored to this)
// DOES: [Core] Stores the bits that two values have in common.
struct S {
    int v;
    void FUN_0060e170(int a, int b);
};

// FUNCTION: 0060e170
void S::FUN_0060e170(int a, int b)
{
    v = a & b;
}
