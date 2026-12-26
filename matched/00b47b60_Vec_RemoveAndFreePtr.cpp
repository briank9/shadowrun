// STATUS: MATCH
// DOES: [Files] Takes a block out of the list of loaded memory and frees it.
// NAME: hkPackfileData_RemoveAndFree_00b47b60
extern unsigned long g_tlsIndex;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);

struct Arena {
    void Free(void*);
};
struct Vector {
    char reserved[0x18];
    void** data;
    int size;
    void Remove(int i) volatile {
        --size;
        int last = size;
        void** items = data;
        items[i] = items[last];
    }
    void RemoveAndFree(void* ptr);
};

// FUNCTION: 00b47b60
void Vector::RemoveAndFree(void* ptr) {
    int n = size;
    for (int i = 0; i < n; ++i) {
        if (data[i] == ptr) {
            Remove(i);
            Arena* arena = static_cast<Arena*>(TlsGetValue(g_tlsIndex));
            arena->Free(ptr);
            return;
        }
    }
}
