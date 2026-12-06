// STATUS: MATCH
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
