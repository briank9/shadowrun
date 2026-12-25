// STATUS: MATCH (automatch: template stores)
// DOES: [AI] Sets the byte at offset 0x493 of the object to 1.
struct S {
    char pad_0[0x493];
    char f_493;
    void FUN_00770b20();
};

// FUNCTION: 00770b20
void S::FUN_00770b20()
{
    f_493 = 1;
}
