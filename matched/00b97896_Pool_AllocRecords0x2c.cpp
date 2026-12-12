// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
struct Record {
    char pad[0x24];
    unsigned flags;
    int field28;
};
extern void __stdcall Obj_ZeroInit11B(Record*);
struct Pool {
    char* data;
    unsigned capacity, used;
    Record* Pool_AllocRecords0x2c(int);
};

// FUNCTION: 00b97896
Record* Pool::Pool_AllocRecords0x2c(int count)
{
    unsigned bytes = count * sizeof(Record);
    if (used + bytes > capacity)
        return 0;
    Record* records = (Record*)(data + used);
    for (int i = 0; i < count; ++i) {
        Obj_ZeroInit11B(&records[i]);
        records[i].flags |= 2;
    }
    used += bytes;
    return records;
}
