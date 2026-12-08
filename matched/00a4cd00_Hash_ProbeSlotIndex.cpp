// STATUS: MATCH
// FUNCTION: 00a4cd00
struct HashTable {
    unsigned* slots;
    char pad_4[4];
    unsigned mask;
    unsigned Probe(unsigned key);
};

unsigned HashTable::Probe(unsigned key) {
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
