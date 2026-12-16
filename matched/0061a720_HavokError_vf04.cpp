// STATUS: 75.9% (partial; header was wrongly MATCH)
struct HashTableFind {
    int FindValue(void* key, int zero);
};

struct HavokError {
    char pad_0[8];
    HashTableFind table;
    void vf04(bool* out, void* key);
};

// FUNCTION: 0061a720
void HavokError::vf04(bool* out, void* key)
{
    int r = this->table.FindValue(key, 0);
    *out = (r == 0);
}
