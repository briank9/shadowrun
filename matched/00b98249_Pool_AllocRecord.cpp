// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Takes room for a list of properties (16 bytes each, with a head of 8 bytes) from the block of a menu file.
// NAME: XuiFilePool_AllocProperties
struct Record {
    int count, stride;
    char data[1];
};
extern void __stdcall initItem(void*);
struct Pool {
    char* data;
    unsigned size, used;
    Record* allocRecord(int);
};

// FUNCTION: 00b98249
Record* Pool::allocRecord(int count) {
    if (!used)
        return 0;
    unsigned end = used + 8 + count * 16;
    if (end > size)
        return 0;
    Record* record = reinterpret_cast<Record*>(data + used);
    used = end;
    record->count = count;
    record->stride = 16;
    for (int i = 0; i < count; ++i)
        initItem(record->data + record->stride * i);
    return record;
}
