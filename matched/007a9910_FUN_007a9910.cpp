// STATUS: MATCH
// DOES: [Containers] Returns the address of one entry of an array of 28-byte entries, whose pointer is the first value of the object.
struct Pool28_007a9910 {
    char* base;
    char* At(int idx);
};

// FUNCTION: 007a9910
char* Pool28_007a9910::At(int idx)
{
    return base + idx * 28;
}
