// STATUS: MATCH
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*) throw();

struct Entry {
    int fields[2];
    ~Entry();
    static void operator delete[](void* p)
    {
        Mem_FreeOrRelease(p, g_heap);
    }
};

struct Object {
    char pad[0x20c];
    Entry* entries;
    int capacity;

    void FreeEntryArrayIfSet();
};

// FUNCTION: 0054f040
void Object::FreeEntryArrayIfSet()
{
    if (capacity) {
        delete[] entries;
        entries = 0;
        capacity = 0;
    }
}
