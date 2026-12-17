// STATUS: MATCH (unlisted_4724: bump count by n and return the element at the old count)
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
