// STATUS: MATCH
// DOES: [Containers] Returns the address of one entry of an array of 36-byte entries, whose pointer is at offset 4 of the object.
struct Table36b {
    char pad_0[4];
    int* base;
    int* ElementAt36b(int i);
};

// FUNCTION: 005e9d10
int* Table36b::ElementAt36b(int i)
{
    return base + 9 * i;
}
