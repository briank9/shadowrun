// STATUS: MATCH (unlisted_4724: bump count by n and return the element at the old count)
// DOES: [Physics] Adds the argument to the value at +0x04 of the object and returns the address of the list entry chosen by the old value at +0x04 (20 bytes each, list at +0x00).
// NAME: Havok_Value_Advance_00b32ef0
struct E {
    int v[5];
};
struct S {
    E* data;
    int count;
    E* Havok_FUN_00b32ef0(int n);
};

// FUNCTION: 00b32ef0
E* S::Havok_FUN_00b32ef0(int n)
{
    int old = count;
    count = old + n;
    return &data[old];
}
