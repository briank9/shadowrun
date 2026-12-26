// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Containers] Stores a value under a 4-byte key; the table doubles in size when it is half full.
// NAME: hkPointerMap32_Insert
struct Hash {
    unsigned *keys;
    int size, mask;
    void Resize(int);
    void Insert(unsigned, unsigned);
};

// FUNCTION: 00a4cc80
void Hash::Insert(unsigned key, unsigned value) {
    if (2 * (size & 0x7fffffff) > mask) Resize(2 * (mask + 1));
    int i = ((key >> 4) * 0x9e3779b1) & mask;
    while (keys[i] && keys[i] != key)
        i = (i + 1) & mask;
    size += keys[i] != key;
    keys[i] = key;
    keys[mask + 1 + i] = value;
}
