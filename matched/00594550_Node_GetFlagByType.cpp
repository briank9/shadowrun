// STATUS: MATCH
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
