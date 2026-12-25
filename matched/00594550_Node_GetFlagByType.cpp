// STATUS: MATCH
// DOES: [AI] Returns the byte at offset 0x15 of the object behind the first value for the kinds 1, 3 and 4, and the one at offset 0x14 for all others; zero without an object.
struct NodeRef {
    unsigned char* p;
    unsigned char GetFlagByType(int type);
};

// FUNCTION: 00594550
unsigned char NodeRef::GetFlagByType(int type) {
    if (p == 0) return 0;
    int idx;
    if (type == 1 || type == 4 || type == 3) idx = 1;
    else idx = 0;
    return p[idx + 0x14];
}
