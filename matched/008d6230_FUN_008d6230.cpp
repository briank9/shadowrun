// STATUS: MATCH (unlisted_3629: element address, stride 0xc0)
// DOES: [Containers] Returns the address of one entry of an array of 192-byte entries, whose pointer is the first value of the object.
struct Arr {
    char* base;
    char* FUN_008d6230(int index);
};

// FUNCTION: 008d6230
char* Arr::FUN_008d6230(int index)
{
    return base + index * 0xc0;
}
