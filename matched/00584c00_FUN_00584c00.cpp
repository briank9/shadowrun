// STATUS: MATCH
// DOES: [Core] Returns whether a key is in its place in a table with 256 places of 128 bytes; the place is given by the low 8 bits of the key.
// FUNCTION: 00584c00
struct Tab {
    bool Has(unsigned key);
};
bool Tab::Has(unsigned key) {
    unsigned i = key & 0xff;
    return *(int*)((char*)this + (i << 7) + 0xb8) == (int)key;
}
