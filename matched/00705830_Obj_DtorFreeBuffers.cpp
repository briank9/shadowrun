// STATUS: MATCH
extern void* g_heap;
extern void __stdcall Free(void*, void*);
struct Entry {
    int value;
    ~Entry();
    static void operator delete[](void* p) { Free(p, g_heap); }
};
struct Object {
    char reserved[0x10];
    Entry* entries;
    char padding[0x1c];
    void* first;
    int unused;
    void* second;
    ~Object();
};

// FUNCTION: 00705830
Object::~Object() {
    if (second)
        Free(second, g_heap);
    if (first)
        Free(first, g_heap);
    delete[] entries;
}
