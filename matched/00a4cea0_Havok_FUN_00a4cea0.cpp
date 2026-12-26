// STATUS: MATCH 100.0% (77/77b, VS2005 SP1 cl 14.00.50727.762)
// FUNCTION: 0x00a4cea0
// FLAGS: /O2 /Gy
// DOES: [Containers] Goes through a hash table and looks for every key; the result is always true, because the checks are left out in this build.
// NAME: hkPointerMap32_IsOk
struct hkBool_a4cea0 {
    char m_bool;
    hkBool_a4cea0(bool b) : m_bool(b) {}
};
struct Hash_a4cea0 {
    unsigned int* m_keys;
    int m_4;
    int m_hashMod;
    hkBool_a4cea0 check() const;
};
hkBool_a4cea0 Hash_a4cea0::check() const {
    for (int i = 0; i <= m_hashMod; i++) {
        unsigned int k = m_keys[i];
        if (k != 0) {
            unsigned int idx = ((k >> 4) * 0x9e3779b1U) & m_hashMod;
            while (m_keys[idx] != k) {
                idx = (idx + 1) & m_hashMod;
            }
        }
    }
    return true;
}
