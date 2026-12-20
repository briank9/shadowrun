// STATUS: 100.0% MATCH
struct Key { __int64 first; __int64 second; };
// FUNCTION: 0046e5e0
int __cdecl KeyLessThan(const Key& a, const Key& b)
{
    if (a.first == b.first)
        return a.second < b.second ? 1 : 0;
    return a.first < b.first ? 1 : 0;
}
