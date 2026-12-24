// STATUS: MATCH
// DOES: [Network] Destroys the answer about the state of a party and frees its memory when asked to.
// NAME: PCNetwork::PartyStatusResponseMessage::DeletingDestructor
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long*);
extern void* volatile g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
struct Tag {
    int val;
    Tag(int n) : val(n) {}
    Tag(const Tag& t) : val(t.val) {}
};
struct Allocator {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void Free(void*, Tag);
};
extern Allocator* g_alloc;
inline void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }
struct WS {
    char* s;
    long* Rc() { return (long*)(s - 4); }
    ~WS() {
        if (s) {
            if (InterlockedDecrement(Rc()) == 0) Free((char* volatile&)s - 4);
        }
    }
};
struct Member {
    char pad[0x68];
    WS name;
    static void operator delete(void* p) {
        Allocator* a = g_alloc;
        a->Free(p, Tag(0x72));
    }
};
// FUNCTION: 00692ff0 ??_GMember@@QAEPAXI@Z
void Destroy(Member* p) { delete p; }
