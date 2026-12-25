// STATUS: MATCH
// DOES: [Containers] Returns the address of one entry of an array of 40-byte entries, whose pointer is at offset 0x10 of the object.
struct Table40 {
    char pad_0[0x10];
    long long* base;
    long long* ElementAt40(int i);
};

// FUNCTION: 00484d00
long long* Table40::ElementAt40(int i)
{
    return base + 5 * i;
}
