// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Font] If the value at +0x04 of the value in eax is not zero, frees the value at +0x04 of the value in eax.
void __stdcall FUN_00427720(void* p);

struct Node {
    char pad_0[4];
    void* p_4;
};

// FUNCTION: 00bb2ed9
static void FUN_00bb2ed9(Node* n)
{
    void* p = n->p_4;
    if (p) FUN_00427720(p);
}

// Caller in the same file: gives FUN_00bb2ed9 its register (eax) argument convention.
void FUN_00bb2ed9_caller(Node* n)
{
    FUN_00bb2ed9(n);
}
