// STATUS: MATCH (automatch: twin of 00bd91f0)
// DOES: [Containers] Returns the address of one entry of an array of 8-byte entries, whose pointer is the first value of the object.
struct Array8 {
    long long* base;
    long long* ElementAddr8(int i);
};

// FUNCTION: 00546cb0
long long* Array8::ElementAddr8(int i)
{
    return base + i;
}
