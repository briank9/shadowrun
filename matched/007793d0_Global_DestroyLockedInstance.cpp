// STATUS: MATCH
// DOES: [AI] Removes the class data of the AI when the game shuts down.
// NAME: sr::srAI::UnregisterClass
struct Section;
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(Section *);
extern Section lock;
struct Instance { virtual ~Instance(); };
extern Instance *instance;
extern int allocator;
extern void __stdcall Free(void *, int);
struct Array {
    int tag;
    void *first, *last, *limit;
    ~Array() {
        if (first) Free(first, allocator);
        limit = last = first = 0;
    }
    static void operator delete(void *p) { Free(p, allocator); }
};
extern Array *array;

// FUNCTION: 007793d0
void Global_DestroyLockedInstance() {
    DeleteCriticalSection(&lock);
    delete instance;
    instance = 0;
    delete array;
}
