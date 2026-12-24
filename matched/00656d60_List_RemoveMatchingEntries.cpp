// STATUS: MATCH
// DOES: [Network] Removes the matches with a given session id from the results of a search.
// NAME: Netlib::CGameSearchBase::Results_Remove
struct MemTag { int v; MemTag(int x) : v(x) {} MemTag(const MemTag& o) : v(o.v) {} };
struct Allocator { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
                   virtual void Free(void* p, MemTag tag); };
extern Allocator* g_allocator;

int __cdecl Mem_CompareBytesN(const void* a, const void* b, int n);   // 0x636b90
void __cdecl Wrap_FreeWithAllocator(void* p);                          // 0x401217

struct NodeList { void Drain(); ~NodeList() { Drain(); } };           // 0x654fd0

struct Entry {
    char pad_0[0x44];
    NodeList list;
    char pad_45[0x1f0 - 0x45];
    bool flag;
    char pad_1f1;
    char id[8];
    static void operator delete(void* p) { Wrap_FreeWithAllocator(p); }
};

struct Key {
    char any;
    char pad;
    char id[8];
};

struct LNode {
    Entry* value;
    LNode* next;
    LNode* prev;
};

struct EntryList {
    int pad_0;
    LNode* first;
    int pad_8;
    LNode sentinel;
    int count;
    void RemoveMatching(const Key* key);
};

// FUNCTION: 00656d60
void EntryList::RemoveMatching(const Key* key)
{
    LNode* it = first;
    while (it != &sentinel) {
        Entry* e = it->value;
        it = it->next;
        bool match;
        if (key->any)
            match = e->flag;
        else
            match = Mem_CompareBytesN(key->id, e->id, 8) == 0;
        if (match) {
            LNode* n = first;
            while (n != &sentinel && n->value != e)
                n = n->next;
            LNode* pv = n->prev;
            LNode* nx = n->next;
            pv->next = nx;
            nx->prev = pv;
            Allocator* a = g_allocator;
            a->Free(n, MemTag(0x18));
            --count;
            delete e;
        }
    }
}
