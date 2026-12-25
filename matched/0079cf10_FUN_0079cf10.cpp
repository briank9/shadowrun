// STATUS: MATCH
// DOES: [Containers] Returns the address of one entry of an array of 20-byte entries, whose pointer is at offset 4 of the object.
// FUNCTION: 0079cf10
struct E { int a[5]; };
struct S {
    char pad_0[4];
    E* arr;
    E* FUN_0079cf10(int i);
};
E* S::FUN_0079cf10(int i)
{
    return &arr[i];
}
