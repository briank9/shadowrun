// STATUS: MATCH
// Member tail call: forwards both args to the hash map member at +0x8 (Hash::Insert, 00a4cc80, ret 8).
struct Hash {
    unsigned *keys;
    int size, mask;
    void Insert(unsigned, unsigned);
};

struct hkVtableClassRegistry {
    char pad_0[0x8];
    Hash m_map;
    void vf02(unsigned key, unsigned value);
};

// FUNCTION: 00b501c0
void hkVtableClassRegistry::vf02(unsigned key, unsigned value) { m_map.Insert(key, value); }
