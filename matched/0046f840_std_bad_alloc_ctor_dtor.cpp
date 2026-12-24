// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Creates a tree entry that holds a 16-byte id and its shared text.
// NAME: GuidTextTree_NewNode
#include <new>
extern void *heap;
extern void *__stdcall Allocate(unsigned, void *);
struct Ref {
    char pad[0x28];
    Ref(const Ref &) throw();
};
struct Record {
    int first, second, third, pad;
    Ref ref;
    bool flag, done;
    char rest[6];
    static void *operator new(unsigned n) {
        void *p = Allocate(n, heap);
        if (!p) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void *);
    Record(int a, int b, int c, const Ref &r, bool f) throw()
        : first(a), second(b), third(c), ref(r), flag(f), done(false) {}
};

// FUNCTION: 0046f840
Record *__stdcall Create(int a, int b, int c, const Ref &r, bool flag) {
    return new Record(a, b, c, r, flag);
}
