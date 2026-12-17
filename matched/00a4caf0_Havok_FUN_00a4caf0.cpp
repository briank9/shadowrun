// STATUS: MATCH
struct Havok_Pairs8 {
    long long* base;
    long long GetPair(int i);
};

// FUNCTION: 00a4caf0
long long Havok_Pairs8::GetPair(int i)
{
    return base[i];
}
