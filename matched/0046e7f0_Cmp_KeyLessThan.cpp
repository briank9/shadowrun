// STATUS: MATCH
// DOES: [Core] Returns whether a 64-bit key comes before another one.
struct Key {
    __int64 first;
    __int64 second;
};

// FUNCTION: 0046e7f0
bool __stdcall KeyLessThan(const Key& a, const Key& b)
{
    if (a.first == b.first)
        return a.second < b.second ? true : false;
    return a.first < b.first ? true : false;
}
