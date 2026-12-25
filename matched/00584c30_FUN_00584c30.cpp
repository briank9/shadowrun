// STATUS: MATCH
// DOES: [Core] Returns whether a key is in its place in a table with 512 places of 16 bytes; the place is given by the low 9 bits of the key.
// FUNCTION: 00584c30
struct Tab {
    bool Has(unsigned key);
};
bool Tab::Has(unsigned key) {
    unsigned i = key & 0x1ff;
    return *(int*)((char*)this + (i << 4) + 0x804c) == (int)key;
}
