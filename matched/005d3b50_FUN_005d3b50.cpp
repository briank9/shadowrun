// STATUS: MATCH
// DOES: [Containers] Returns the address of one entry of an array of 36-byte entries, whose pointer is at offset 4 of the object.
struct Table36 {
    char pad_0[4];
    int* base;
    int* ElementAt36(int i);
};

// FUNCTION: 005d3b50
int* Table36::ElementAt36(int i)
{
    return base + 9 * i;
}
