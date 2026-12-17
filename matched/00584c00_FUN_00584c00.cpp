// STATUS: MATCH
// FUNCTION: 00584c00
struct Tab {
    bool Has(unsigned key);
};
bool Tab::Has(unsigned key) {
    unsigned i = key & 0xff;
    return *(int*)((char*)this + (i << 7) + 0xb8) == (int)key;
}
