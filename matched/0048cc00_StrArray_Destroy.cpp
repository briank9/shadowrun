// STATUS: MATCH
// DOES: [Core] Frees an array of 12-byte records with shared texts.
// NAME: MessageArray_Free_0048cc00
extern void* g_heap;
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
struct String {
    wchar_t* text;
    ~String() {
        if (text && !InterlockedDecrement((long*)text - 1))
            Mem_FreeOrRelease((long*)text - 1, g_heap);
    }
};
struct Entry {
    int id;
    String name;
    int flags;
};
struct StrArray {
    Entry* data;
    int count, capacity;
    void Destroy();
};

// FUNCTION: 0048cc00
void StrArray::Destroy()
{
    if (data) {
        for (int i = 0; i < count; ++i)
            data[i].~Entry();
        Mem_FreeOrRelease(data, g_heap);
        data = 0;
        count = 0;
        capacity = 0;
    }
}
