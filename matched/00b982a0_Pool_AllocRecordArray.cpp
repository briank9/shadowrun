// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Takes room for a list of child elements (44 bytes each, with a head of 8 bytes) from the block of a menu file.
// NAME: XuiFilePool_AllocChildren
struct Record {
    int pad[9];
    unsigned flags;
    int reserved;
};
struct Header { int count, stride; };
extern void __stdcall init(Record*);
struct Pool {
    char* base;
    unsigned capacity, used;
    Header* allocate(int);
};

// FUNCTION: 00b982a0
Header* Pool::allocate(int count) {
    if (!used)
        return 0;
    unsigned end = used + sizeof(Header) + count * sizeof(Record);
    if (end > capacity)
        return 0;
    Header* header = (Header*)(base + used);
    used = end;
    header->count = count;
    header->stride = sizeof(Record);
    for (int i = 0; i < count; ++i) {
        Record* r = (Record*)((char*)(header + 1) + i * header->stride);
        init(r);
        r->flags |= 2;
    }
    return header;
}
