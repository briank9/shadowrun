// STATUS: MATCH
// DOES: [Menus] Adds 1 to the first 32-bit value of the object and writes the old first 32-bit value of the object plus 1 to the 32-bit value at offset 0 of the given record.
struct S {
    int n;
    void FUN_0043dd70(int* out);
};

// FUNCTION: 0043dd70
void S::FUN_0043dd70(int* out)
{
    ++n;
    *out = n;
}
