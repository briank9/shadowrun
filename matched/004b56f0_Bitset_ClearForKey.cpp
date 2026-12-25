// STATUS: MATCH
// DOES: [Data] Gives back the place of a hidden number in its block and clears the key and the place of the caller.
struct Entry {
    unsigned __int64 mask;
    unsigned key;
};
struct Bitset {
    Entry** entries;
    int count;
    void ClearForKey(unsigned&, unsigned&);
};

// FUNCTION: 004b56f0
void Bitset::ClearForKey(unsigned& index, unsigned& key)
{
    for (int i = 0; i < count; ++i) {
        if (key == entries[i]->key) {
            entries[i]->mask &= ~(1ui64 << (index >> 2));
            key = 0;
            index = 0;
            return;
        }
    }
}
