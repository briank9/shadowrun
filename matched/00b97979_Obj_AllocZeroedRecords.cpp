// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
struct Record {
    unsigned data[3];
};
void __stdcall Struct_ZeroThreeDwords(Record* item);

struct Pool {
    char* base;
    unsigned limit;
    unsigned used;
    Record* AllocZeroedRecords(int count);
};

// FUNCTION: 00b97979
Record* Pool::AllocZeroedRecords(int count)
{
    unsigned bytes = count * sizeof(Record);
    if (used + bytes > limit)
        return 0;
    Record* result = (Record*)(base + used);
    for (int i = 0; i < count; ++i)
        Struct_ZeroThreeDwords(&result[i]);
    used += bytes;
    return result;
}
