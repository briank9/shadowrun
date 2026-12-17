// STATUS: MATCH (automatch: twin of 00bd9170)
struct Index2 {
    short* base;
    short* GetWordPtr(int i);
};

// FUNCTION: 00a62790
short* Index2::GetWordPtr(int i)
{
    return base + i;
}
