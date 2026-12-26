// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009a9700
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Under the lock, enters an object into a hash table with 31 chains by its number.
// NAME: AkHashListBare_Set_009a9700

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* lpCS);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* lpCS);

struct Item {
    int pad[2];
    Item* pNext;      // +0x08
    unsigned int key; // +0x0c
};

struct Index {
    char cs[24];      // +0x00..+0x17
    Item* table[31];  // +0x18..+0x93
    unsigned int cnt; // +0x94

    void Insert(Item* item);
};

void Index::Insert(Item* item) {
    EnterCriticalSection(cs);
    unsigned int idx = item->key % 31;
    item->pNext = table[idx];
    table[idx] = item;
    ++cnt;
    LeaveCriticalSection(cs);
}
