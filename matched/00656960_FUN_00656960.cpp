// STATUS: MATCH (automatch: template memberjmp)
// DOES: [Containers] Empties the linked list at offset 0x44.
struct M { void Call(); };
struct S {
    char pad_0[0x44];
    M f_44;
    void FUN_00656960();
};

// FUNCTION: 00656960
void S::FUN_00656960()
{
    f_44.Call();
}
