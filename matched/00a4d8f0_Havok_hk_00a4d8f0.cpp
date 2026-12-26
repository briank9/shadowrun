// STATUS: MATCH 100.0% (77/77b, VS2005 SP1 cl 14.00.50727.762)
// FUNCTION: 0x00a4d8f0
// FLAGS: /O2 /Gy
// DOES: [Containers] Removes the entry with the given key from a hash table; returns 1 when it is missing.
// NAME: hkPointerMap32_Remove
struct Hash_a4d8f0 {
    unsigned int* m_keys;
    int m_4;
    int m_hashMod;
    void removeAt(int idx);
    int remove(unsigned int key);
};
int Hash_a4d8f0::remove(unsigned int key) {
    int mod = m_hashMod;
    unsigned int idx = ((key >> 4) * 0x9e3779b1U) & mod;
    unsigned int k;
    while ((k = m_keys[idx]) != 0) {
        if (k == key) {
            goto found;
        }
        idx = (idx + 1) & mod;
    }
    idx = mod + 1;
found:
    if ((int)idx <= mod) {
        removeAt(idx);
        return 0;
    }
    return 1;
}
