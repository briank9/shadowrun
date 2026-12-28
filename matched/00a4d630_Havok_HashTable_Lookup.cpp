// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Containers] Tells whether a 4-byte key is in a table.
// NAME: hkPointerMap32_HasKey
// FUNCTION: 00a4d630
struct BoolRes { bool v; };
struct HashTable {
    unsigned* slots;
    char pad_4[4];
    unsigned mask;
    unsigned Probe(unsigned key) {
        unsigned idx = ((key >> 4) * 0x9e3779b1u) & mask;
        unsigned v = slots[idx];
        if (v != 0) {
            do {
                if (v == key) return idx;
                idx = (idx + 1) & mask;
                v = slots[idx];
            } while (v != 0);
        }
        return mask + 1;
    }
    BoolRes Lookup(unsigned key);
};

BoolRes HashTable::Lookup(unsigned key) {
    BoolRes r;
    r.v = (int)Probe(key) <= (int)mask;
    return r;
}
