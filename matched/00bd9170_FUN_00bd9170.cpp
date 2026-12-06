// STATUS: MATCH
struct Index2 {
    short* base;
    short* GetWordPtr(int i);
};

// FUNCTION: 00bd9170
short* Index2::GetWordPtr(int i)
{
    return base + i;
}
