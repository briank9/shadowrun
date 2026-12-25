// STATUS: MATCH (scratch: unlisted_2771 from scratch)
// DOES: [Shared] Writes the given value to the byte at offset 0 of the object and returns the object.
struct B {
    char f_0;
    B* FUN_0071e3d0(char v);
};

// FUNCTION: 0071e3d0
B* B::FUN_0071e3d0(char v)
{
    f_0 = v;
    return this;
}
