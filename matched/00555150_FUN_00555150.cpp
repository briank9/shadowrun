// STATUS: MATCH (automatch: twin of 00bd91b0)
// DOES: [Containers] Returns the address of one entry of an array of 16-byte entries, whose pointer is the first value of the object.
struct Array16 {
    char* base;
    char* ElementAddr16(int i);
};

// FUNCTION: 00555150
char* Array16::ElementAddr16(int i)
{
    return base + i * 16;
}
