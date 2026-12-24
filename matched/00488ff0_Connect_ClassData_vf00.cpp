// STATUS: MATCH
// DOES: [Core] Removes the registration data of a class and frees its memory when asked to.
// NAME: Connect::ClassData::DeletingDestructor
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern void* g_heap;
extern void __stdcall Mem_FreeOrRelease(void*, void*) throw();
namespace Connect {
struct Name {
    char* data;
    Name() : data(0) {}
    ~Name() {
        if (data && InterlockedDecrement((long*)(data - 4)) == 0)
            Mem_FreeOrRelease(data - 4, g_heap);
    }
};
struct ClassData {
    Name name;
    char pad[4];
    ClassData* next;
    ClassData* prev;
    ClassData* owner;
    ClassData() : next(0), prev(0), owner(0) {}
    virtual ~ClassData() {
        if (owner)
            owner->next = prev;
    }
    static void operator delete(void* p) {
        Mem_FreeOrRelease(p, g_heap);
    }
};

// FUNCTION: 00488ff0 ??_GClassData@Connect@@UAEPAXI@Z
ClassData* create() {
    return new ClassData();
}
}
