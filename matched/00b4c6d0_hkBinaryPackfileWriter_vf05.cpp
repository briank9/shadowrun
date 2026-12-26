// STATUS: MATCH
// DOES: [Physics] Calls HashSet_Insert (00a4cc80) on the part at +0x2c of the object with the same arguments; virtual function 05 of hkBinaryPackfileWriter and 1 more class.
// NAME: Call_HashSet_Insert_00b4c6d0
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
