// STATUS: MATCH twin of 00482f60
// DOES: [Loading] Deletes the global list of packages that must not be opened.
// NAME: PackageBlockList_Shutdown
extern void* g_allocator;
void __stdcall Free(void*, void*) throw();
struct Tag { Tag() {} };
struct Item;
struct Pool;
void DestroyRange(Item*, Item*, Pool*, Tag) throw();

struct Pool {
    int state;
    Item *first, *last, *end;
    ~Pool() {
        if (first) {
            DestroyRange(first, last, this, Tag());
            Free(first, g_allocator);
        }
        first = 0;
        last = 0;
        end = 0;
    }
    static void operator delete(void* p) { Free(p, g_allocator); }
};
extern Pool* g_head;

// FUNCTION: 00484520
void Cleanup_FreeLinkedPair() {
    delete g_head;
    g_head = 0;
}
