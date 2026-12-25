// STATUS: MATCH
// DOES: [Containers] Shortens a list of 12-byte entries to the given length and gives up the text at offset 4 of each removed entry.
extern void* g_heap;
extern void __stdcall release(void*, void*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long*);
struct Ref {
    long* data;
    ~Ref() {
        if (data && !InterlockedDecrement(data - 1))
            release(data - 1, g_heap);
    }
};
struct Entry { int first; Ref ref; int last; };
struct Array {
    Entry* entries;
    int count;
    void truncate(int);
};

// FUNCTION: 0048c860
void Array::truncate(int size) {
    for (int i = size; i < count; ++i)
        entries[i].~Entry();
    count = size;
}
