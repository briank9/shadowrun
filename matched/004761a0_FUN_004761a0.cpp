// STATUS: MATCH (automatch: twin of 00bd9170)
// DOES: [Containers] Returns the address of one entry of an array of 2-byte entries, whose pointer is the first value of the object.
struct Index2 {
    short* base;
    short* GetWordPtr(int i);
};

// FUNCTION: 004761a0
short* Index2::GetWordPtr(int i)
{
    return base + i;
}
