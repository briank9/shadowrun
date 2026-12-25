// STATUS: MATCH (automatch: twin of 00bd91d0)
// DOES: [Containers] Returns the address of one entry of an array of 64-byte entries, whose pointer is the first value of the object.
struct Array64 {
    char* base;
    char* GetElement0x40(int i);
};

// FUNCTION: 004fa9d0
char* Array64::GetElement0x40(int i)
{
    return base + i * 64;
}
