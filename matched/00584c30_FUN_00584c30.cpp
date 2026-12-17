// STATUS: MATCH
// FUNCTION: 00584c30
struct Tab {
    bool Has(unsigned key);
};
bool Tab::Has(unsigned key) {
    unsigned i = key & 0x1ff;
    return *(int*)((char*)this + (i << 4) + 0x804c) == (int)key;
}
