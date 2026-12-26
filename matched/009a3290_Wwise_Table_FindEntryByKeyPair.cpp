// STATUS: MATCH - wrong parameter count (ret N of the original), 8-byte key by value: the hash reads the parameter, the loop a copy
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Finds the entry with a given pair of keys in a hash table with 31 lists; returns the address of its value, or null.
struct PairKey9a { unsigned int k1, k2; };
struct PairNode9a { PairNode9a* pNext; PairKey9a key; int val; };
struct PairHash9a {
    int f0;
    PairNode9a* m_table[31];
    static __forceinline unsigned int Hash(PairKey9a k) { return k.k1 + k.k2; }
    int* Exists(PairKey9a in_Key);
};
// FUNCTION: 009a3290
int* PairHash9a::Exists(PairKey9a in_Key) {
    PairKey9a key = in_Key;
    unsigned int i = Hash(in_Key) % 31;
    PairNode9a* pItem = m_table[i];
    for (; pItem; pItem = pItem->pNext)
        if (pItem->key.k1 == key.k1 && pItem->key.k2 == key.k2)
            return &pItem->val;
    return 0;
}
