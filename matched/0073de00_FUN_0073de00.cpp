// STATUS: MATCH
// DOES: [Menus] Stores the address of the object at offset 0 of the given record and copies the 32-bit value at offset 0xc of the object to offset 4 of the given record.
struct S {
    char pad_0[0xc];
    int f_c;
    void FUN_0073de00(int* out);
};

// FUNCTION: 0073de00
void S::FUN_0073de00(int* out)
{
    out[0] = (int)this;
    out[1] = f_c;
}
