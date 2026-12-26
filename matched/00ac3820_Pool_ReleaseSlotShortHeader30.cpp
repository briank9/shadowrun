// STATUS: MATCH
// DOES: [Containers] Frees the memory of an array and leaves it empty.
// NAME: hkArray_ClearAndDeallocate_00ac3820
struct Arena {
    void Free(void*, int count, int tag);
};
extern unsigned long g_tlsIndex;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);

struct Array {
    void* items;
    unsigned short count, capacityAndFlags;
    void Release();
};

// FUNCTION: 00ac3820
void Array::Release() {
    if (!(capacityAndFlags & 0x8000)) {
        int capacity = capacityAndFlags & 0x3fff;
        Arena* arena = static_cast<Arena*>(TlsGetValue(g_tlsIndex));
        arena->Free(items, capacity * 0x30, 0x15);
    }
    items = 0;
    count = 0;
    capacityAndFlags = (capacityAndFlags & 0xc000) | 0x8000;
}
