// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Containers] Frees the memory of an array with 2-byte size and capacity and leaves it empty.
// NAME: hkSmallArray_ClearAndDeallocateB
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_hkThreadMemoryTls;
struct hkThreadMemory {
    void deallocateChunk(void*, int, int);
    static hkThreadMemory* getInstance() {
        return (hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls);
    }
};
struct SmallArray {
    void** data;
    unsigned short size, capacity;
    void TLS_GetContextB();
};

// FUNCTION: 00ac3640
void SmallArray::TLS_GetContextB()
{
    if (!(capacity & 0x8000)) {
        int count = capacity & 0x3fff;
        hkThreadMemory::getInstance()->deallocateChunk(data, count * sizeof(void*), 0x15);
    }
    data = 0;
    size = 0;
    capacity = (capacity & 0xc000) | 0x8000;
}
