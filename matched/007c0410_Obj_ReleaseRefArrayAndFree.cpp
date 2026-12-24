// STATUS: MATCH
// DOES: [Core] Frees a list of texts.
// NAME: TextArray_Free_007c0410
struct Ref { char* string; };
struct Allocator {};
struct Tag { Tag() {} };
extern void destroyRange(Ref*, Ref*, Allocator&, Tag) throw();
extern void __stdcall Mem_FreeOrRelease(void*, void*) throw();
extern void* g_heap;
struct RefArray {
    Allocator allocator;
    Ref* first;
    Ref* last;
    Ref* limit;
    __forceinline ~RefArray() throw() {
        if (first) {
            destroyRange(first, last, allocator, Tag());
            Mem_FreeOrRelease(first, g_heap);
        }
        first = 0;
        last = 0;
        limit = 0;
    }
};
struct Member {
    char data[0x6c];
    ~Member();
};
struct Object {
    char pad[0x108];
    Member member;
    RefArray refs;
    ~Object();
};

// FUNCTION: 007c0410 ??1Object@@QAE@XZ
Object::~Object() {}
