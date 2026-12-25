// STATUS: MATCH
// DOES: [Containers] Returns the address of one entry of an array of 36-byte entries, whose pointer is at offset 4 of the object.
struct Table36c {
    char pad_0[4];
    int* base;
    int* ElementAt36c(int i);
};

// FUNCTION: 00809920
int* Table36c::ElementAt36c(int i)
{
    return base + 9 * i;
}
