// STATUS: 88.1% - reads key from the 2nd arg and sets the bool via signed setle (both match); the original loads the out pointer AFTER the cmp, ours loads it before (store order/register swap ecx/eax).
// FUNCTION: 00a4d630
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
    void Lookup(bool* out, unsigned key);
};

void HashTable::Lookup(bool* out, unsigned key) {
    *out = (int)Probe(key) <= (int)mask;
}
