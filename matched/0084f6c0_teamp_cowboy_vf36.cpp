// FUNCTION: 0x0084f6c0
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHsc
struct HandleSlot {
    void* ptr;
    unsigned int gen;
};
extern HandleSlot g_handles[]; // 0x11e8cf0
extern void* g_heap;           // 0x11e86d8
void __cdecl Mem_FreeOrRelease(void* p, void* heap) throw(); // 0x466680

struct Obj {
    virtual void v0();
    // ...
};

struct ListIter {
    void* list;
    void* cur;
    ListIter(void* l) : list(l), cur(0) { init(); }
    void init();        // 0x480c70
    void* next();       // 0x480de0
    void release();     // 0x480d20
};

struct List {
    void* getNth(int idx); // 0x480a20
};

struct PendingEntry {
    void flush(int mode); // 0x84ad40
};

struct PtrVec {
    void* alloc;
    void** first;
    void** last;
    void** end;
    PtrVec() : first(0), last(0), end(0) {}
    ~PtrVec() {
        if (first) {
            Mem_FreeOrRelease(first, g_heap);
        }
    }
};

struct Target {
    char m_pad[0x8c];
    List m_list; // +0x8c
    void collect(PtrVec* out); // 0x8478a0
};

struct VObj {
    void vf1a0(void* arg);
};

struct BaseState {
    char m_pad[0x40];
    unsigned int m_handle;
    void base_vf36(); // 0x5b7de0
};

struct teamp_feint : BaseState {
    void vf36();
};

void teamp_feint::vf36() {
    HandleSlot s = g_handles[m_handle & 0xffff];
    Target* t = (s.gen == m_handle) ? (Target*)s.ptr : 0;
    base_vf36();
    List* list = &t->m_list;
    ListIter it(list);
    while (PendingEntry* e = (PendingEntry*)it.next()) {
        it.release();
        e->flush(2);
    }
    PtrVec vec;
    t->collect(&vec);
    for (void** p = vec.first; p != vec.last; ++p) {
        void* arg = list->getNth(0);
        VObj* o = (VObj*)(*p);
        o->vf1a0(arg);
    }
}
