// STATUS: MATCH
// DOES: [Menus] Called by the menu system to remove the list of names on the credits screen.
// NAME: CXUICreditsList::DestroyInstance
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
struct Pair;
struct Allocator {};
struct NonscalarTag { NonscalarTag() {} };
void destroyRange(Pair*, Pair*, Allocator&, NonscalarTag);
struct PairArray {
    Allocator allocator;
    Pair *first, *last, *end;
    ~PairArray() {
        if (first) {
            destroyRange(first, last, allocator, NonscalarTag());
            Mem_FreeOrRelease(first, g_heap);
        }
        first = 0;
        last = 0;
        end = 0;
    }
};
struct Object {
    int data[2];
    PairArray pairs;
    static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
};

// FUNCTION: 004254c0 ?Obj_ReleaseAndFree@@YGHPAUObject@@@Z
int __stdcall Obj_ReleaseAndFree(Object* object) {
    if (object) {
        object->~Object();
        Mem_FreeOrRelease(object, g_heap);
    }
    return 0;
}
