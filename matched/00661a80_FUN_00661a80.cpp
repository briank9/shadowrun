// STATUS: MATCH
// DOES: [Containers] Returns the address of one entry of the array of 120-byte entries at offset 8 of the object.
struct E { int v[30]; };
struct S {
    char pad_0[8];
    E* FUN_00661a80(int i);
};

// FUNCTION: 00661a80
E* S::FUN_00661a80(int i)
{
    return (E*)((char*)this + 8) + i;
}
