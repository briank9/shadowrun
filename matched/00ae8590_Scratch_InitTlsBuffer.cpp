// STATUS: MATCH
// DOES: [Containers] Constructor of a working array in the stack memory of the thread.
// NAME: hkLocalArray_ctor
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_threadMemoryTls;
struct ThreadMemory {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4();
    virtual void* onStackOverflow(int);
    char pad[0x1c];
    char* current;
    char pad2[8];
    char* end;
    void* allocateStack(int bytes) {
        int size = (bytes + 16) & ~15;
        char* old = current;
        char* next = old + size;
        if (next <= end) {
            current = next;
            return old;
        }
        return onStackOverflow(size);
    }
};
struct Entry { int data[4]; };
struct Scratch {
    Entry* data;
    int size, capacity;
    Entry* local;
    Scratch(int);
};

// FUNCTION: 00ae8590
Scratch::Scratch(int n) : data(0), size(0), capacity(0x80000000) {
    ThreadMemory* memory = (ThreadMemory*)TlsGetValue(g_threadMemoryTls);
    Entry* p = (Entry*)memory->allocateStack(n * sizeof(Entry));
    data = p;
    local = p;
    capacity = n | 0x80000000;
}
