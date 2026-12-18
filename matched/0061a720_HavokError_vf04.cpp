struct hkBool {
    bool m_bool;
    hkBool(bool b) : m_bool(b) {}
};
struct HashTableFind {
    int FindValue(void* key, int zero);
};
struct HavokError {
    char pad_0[8];
    HashTableFind table;
    hkBool vf04(void* key);
};
// FUNCTION: 0061a720
hkBool HavokError::vf04(void* key)
{
    return hkBool(this->table.FindValue(key, 0) == 0);
}
