// STATUS: MATCH (automatch: template stores)
// DOES: [Menus] Sets the byte at offset 0x1f6 of the object to zero.
struct S {
    char pad_0[0x1f6];
    char f_1f6;
    void FUN_0073b850();
};

// FUNCTION: 0073b850
void S::FUN_0073b850()
{
    f_1f6 = 0;
}
