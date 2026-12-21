// STATUS: MATCH
// Member tail call: forwards both args to the hash map member at +0x2c (Hash::Insert, 00a4cc80, ret 8).
struct Hash {
    unsigned *keys;
    int size, mask;
    void Insert(unsigned, unsigned);
};

struct hkBinaryPackfileWriter {
    char pad_0[0x2c];
    Hash m_map;
    void vf05(unsigned key, unsigned value);
};

// FUNCTION: 00b4c6d0
void hkBinaryPackfileWriter::vf05(unsigned key, unsigned value) { m_map.Insert(key, value); }
