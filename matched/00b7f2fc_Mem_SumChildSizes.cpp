// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Adds up the memory a font entry and its four texts take.
// NAME: XuiFontEntry_GetMemorySize
extern unsigned __stdcall sizeOf(void*);
struct Record {
    void *first, *second, *third;
    int pad;
    void* fourth;
};

// FUNCTION: 00b7f2fc
unsigned __stdcall Mem_SumChildSizes(Record* record) {
    if (!record)
        return 0;
    unsigned total = sizeOf(record);
    if (record->first)
        total += sizeOf(record->first);
    if (record->second)
        total += sizeOf(record->second);
    if (record->third)
        total += sizeOf(record->third);
    if (record->fourth)
        total += sizeOf(record->fourth);
    return total;
}
