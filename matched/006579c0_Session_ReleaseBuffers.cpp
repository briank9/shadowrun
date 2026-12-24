// STATUS: MATCH
// DOES: [Network] Ends a round of the search for matches of friends and drops the results that were not tested.
// NAME: Netlib::FriendGameSearch::EndRound
struct MemTag { int v; MemTag(int x) : v(x) {} MemTag(const MemTag& o) : v(o.v) {} };
struct Allocator { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
                   virtual void Free(void* p, MemTag tag); };
extern Allocator* g_allocator;

struct Key { char any; };
struct Entry { char pad_0[0x1f0]; Key key; };

struct LNode { Entry* value; LNode* next; LNode* prev; };

struct EntryList {
    int pad_0;
    LNode* first;
    int pad_8;
    LNode sentinel;
    unsigned count;
    void RemoveMatching(const Key* key);
};

struct Checker {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual int Check(Entry* e);
};

struct Session {
    char pad_0[8];
    EntryList list;            // +0x8
    char pad_24[0x90 - 0x24];
    Checker* checker;          // +0x90
    char pad_94[0xb4 - 0x94];
    void* bufA;                // +0xb4
    int fb8;
    void* bufB;                // +0xbc
    int state;                 // +0xc0
    bool ReleaseBuffers();
};

// FUNCTION: 006579c0
bool Session::ReleaseBuffers() {
    if (bufB != 0) {
        Allocator* a = g_allocator;
        a->Free(bufB, MemTag(0x7f));
    }
    bufB = 0;
    if (bufA != 0) {
        Allocator* a = g_allocator;
        a->Free(bufA, MemTag(0x7f));
    }
    Checker* c = checker;
    if (list.count > 0 && c != 0) {
        LNode* it = list.first;
        while (it != &list.sentinel) {
            Entry* e = it->value;
            it = it->next;
            if (c->Check(e) == 0 && e != 0)
                list.RemoveMatching(&e->key);
        }
    }
    bufA = 0;
    state = 3;
    return true;
}
