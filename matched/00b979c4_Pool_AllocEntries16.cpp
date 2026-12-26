// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Takes room for timeline keys from the block of a menu file and sets them to their start values.
// NAME: XuiFilePool_AllocKeys
struct Record {
    unsigned data[4];
};
void __stdcall InitEntry(Record* item);

struct Pool {
    char* base;
    unsigned limit;
    unsigned used;
    Record* AllocEntries(int count);
};

// FUNCTION: 00b979c4
Record* Pool::AllocEntries(int count)
{
    unsigned bytes = count * sizeof(Record);
    if (used + bytes > limit)
        return 0;
    Record* result = (Record*)(base + used);
    for (int i = 0; i < count; ++i)
        InitEntry(&result[i]);
    used += bytes;
    return result;
}
