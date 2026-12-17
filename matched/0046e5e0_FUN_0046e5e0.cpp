// STATUS: 78.1% (copy of sister 0046e7f0; not yet matched)
struct Key {
    __int64 first;
    __int64 second;
};

// FUNCTION: 0046e5e0
bool __stdcall KeyLessThan(const Key& a, const Key& b)
{
    if (a.first == b.first)
        return a.second < b.second ? true : false;
    return a.first < b.first ? true : false;
}
