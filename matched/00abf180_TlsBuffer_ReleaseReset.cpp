// STATUS: MATCH
// DOES: [Containers] Frees the memory of an array and leaves it empty.
// NAME: hkArray_ClearAndDeallocate_00abf180
struct Arena {
    void Free(void*, int count, int tag);
};
extern unsigned long g_tlsIndex;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);

struct Array {
    void* items;
    int count, capacityAndFlags;
    void Release();
};

// FUNCTION: 00abf180
void Array::Release() {
    if (!(capacityAndFlags & 0x80000000)) {
        int capacity = capacityAndFlags & 0x3fffffff;
        Arena* arena = static_cast<Arena*>(TlsGetValue(g_tlsIndex));
        arena->Free(items, capacity * 8, 0x15);
    }
    items = 0;
    count = 0;
    capacityAndFlags = (capacityAndFlags & 0xc0000000) | 0x80000000;
}
