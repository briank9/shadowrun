// STATUS: MATCH
// DOES: [Animation] Returns the number after the one at offset 0x28; at the end (count at offset 0x1c) goes back to 1 when the flag at offset 0x25 is set, else to 0.
struct Iter {
    char pad_0[0x1c];
    int limit;
    char pad_20[5];
    char flag;
    char pad_26[2];
    int index;
    unsigned int NextIndexOrWrap();
};

// FUNCTION: 008c0550
unsigned int Iter::NextIndexOrWrap()
{
    unsigned int r = index + 1;
    if ((int)r < limit) {
        return r;
    }
    return (unsigned int)(flag != 0);
}
