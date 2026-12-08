// STATUS: 34.8% count is computed from the entry pointer; idx is reloaded after the subtract

struct HandleItem {
    void* GetObject();
};

struct HandleTable {
    char pad_0[4];
    // FUNCTION: 0058cdb0
    void* Table_GetEntryIfValid(unsigned idx, int sub);
};

void* HandleTable::Table_GetEntryIfValid(unsigned idx, int sub)
{
    char* self = (char*)this;
    int* e = (int*)(self + (sub + 0xd) * 0x10);
    int begin = e[1];
    if (begin == 0) {
        return 0;
    }
    int cnt = (e[2] - begin) >> 2;
    if (idx >= (unsigned)cnt) {
        return 0;
    }
    int* arr = *(int**)(self + sub * 0x10 + 0xd4);
    HandleItem* item = (HandleItem*)(arr + idx);
    return item->GetObject();
}
