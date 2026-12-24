// STATUS: MATCH
// DOES: [Menus] Destroys the credits screen and, when asked, frees its memory.
// NAME: CCredits::DeletingDestructor
extern void *g_allocator, *g_screenAllocator;
void __stdcall Free(void*, void*) throw();
struct CCredits;
extern CCredits* g_credits;
struct Item;
struct Tag { Tag() {} };
struct Items;
void DestroyRange(Item*, Item*, Items*, Tag) throw();
struct Items {
    int state;
    Item *first, *last, *end;
    ~Items() {
        if (first) {
            DestroyRange(first, last, this, Tag());
            Free(first, g_allocator);
        }
        first = 0;
        last = 0;
        end = 0;
    }
};
struct CCredits {
    virtual ~CCredits();
    char pad[0x54];
    Items items;
    static void operator delete(void* p) { Free(p, g_screenAllocator); }
};

// FUNCTION: 00426c60
CCredits::~CCredits() {
    g_credits = 0;
}
