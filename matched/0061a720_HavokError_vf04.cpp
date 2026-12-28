// STATUS: MATCH
// DOES: [Debug] Tells whether a Havok message with the given number is switched on: it is when the number is not in the table of silenced ones.
// NAME: HavokError::IsEnabled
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
