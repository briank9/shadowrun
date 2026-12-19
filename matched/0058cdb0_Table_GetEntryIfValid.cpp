// FUNCTION: 0x0058cdb0
// STATUS: 42.2% improved from 37.5% (64/64B exact); /O1 /Gy + nested if (begin != 0) matched block layout
// FLAGS: /O1 /Gy
struct HandleItem {
    void* GetObject();
};

struct HandleTable {
    char pad_0[4];
    void* Table_GetEntryIfValid(unsigned idx, int sub);
};

void* HandleTable::Table_GetEntryIfValid(unsigned idx, int sub)
{
    char* self = (char*)this;
    int* e = (int*)(self + (sub + 0xd) * 0x10);
    int begin = e[1];
    if (begin != 0) {
        if (idx < (unsigned)((e[2] - begin) >> 2)) {
            int* arr = *(int**)(self + sub * 0x10 + 0xd4);
            HandleItem* item = (HandleItem*)(arr + idx);
            return item->GetObject();
        }
    }
    return 0;
}
