// STATUS: MATCH (by-value hkBool return via hidden pointer)
struct hkBool {
    char m_bool;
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
// FUNCTION: 00a4c020
hkBool HavokError::vf04(void* key)
{
    return table.FindValue(key, 0) == 0;
}
