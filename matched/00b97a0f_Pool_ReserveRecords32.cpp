// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
struct Record {
    unsigned data[8];
};
void __stdcall InitRecord(Record* item);

struct Pool {
    char* base;
    unsigned limit;
    unsigned used;
    Record* ReserveRecords(int count);
};

// FUNCTION: 00b97a0f
Record* Pool::ReserveRecords(int count)
{
    unsigned bytes = count * sizeof(Record);
    if (used + bytes > limit)
        return 0;
    Record* result = (Record*)(base + used);
    for (int i = 0; i < count; ++i)
        InitRecord(&result[i]);
    used += bytes;
    return result;
}
