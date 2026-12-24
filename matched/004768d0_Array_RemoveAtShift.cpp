// STATUS: MATCH
// DOES: [Core] Removes an entry from a list of named items and moves the rest up.
// NAME: NamedList_RemoveAt_004768d0
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern void __stdcall Mem_FreeOrRelease(void*, void*);
extern void* g_heap;
struct String {
    char* data;
    long* refs() { return (long*)(data - 4); }
    String& operator=(const String& s) {
        if (data && !InterlockedDecrement(refs()))
            Mem_FreeOrRelease(refs(), g_heap);
        data = s.data;
        if (data) InterlockedIncrement(refs());
        return *this;
    }
};
template <class T> struct Buffer {
    int capacity;
    T* data;
    T& operator[](int i) { return data[i]; }
};
struct Array {
    int size;
    Buffer<int> ids;
    Buffer<String> names;
    void RemoveAtShift(int);
};

// FUNCTION: 004768d0
void Array::RemoveAtShift(int i) {
    for (; i < size - 1; ++i) {
        names[i] = names[i + 1];
        ids[i] = ids[i + 1];
    }
    --size;
}
