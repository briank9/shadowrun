// STATUS: MATCH (stdext::hash_map lower_bound, key^0xdeadbeef hash, _SECURE_SCL 0, begin/end iterators as locals)
#define _SECURE_SCL 0
#include <hash_map>

struct UIntHash {
    enum { bucket_size = 4, min_buckets = 8 };
    size_t operator()(const unsigned int& k) const { return (size_t)k ^ 0xdeadbeef; }
    bool operator()(const unsigned int& a, const unsigned int& b) const { return a < b; }
};

typedef stdext::hash_map<unsigned int, int, UIntHash> Map;

struct HMap : Map {
    Map::iterator FindByKey(const unsigned int& k);
};

// FUNCTION: 00602d50
Map::iterator HMap::FindByKey(const unsigned int& k)
{
    size_type b = _Hashval(k);
    iterator w = _Vec[b];
    iterator e = _Vec[b + 1];
    for (; w != e; ++w)
        if (!comp(w->first, k))
            return comp(k, w->first) ? end() : w;
    return end();
}
