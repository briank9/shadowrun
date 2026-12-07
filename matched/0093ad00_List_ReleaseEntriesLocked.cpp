// STATUS: MATCH
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

struct Entry {
    virtual ~Entry();
};
struct Node {
    Node* next;
    Node* prev;
    Entry* val;
};
struct EntryList {
    int al;
    Node* head;
    int size;
    void clear() throw();
};
struct Owner {
    EntryList list;
    char cs[0x18];
};
struct Lock {
    Owner* o;
    Node* cur;
    Lock(Owner* p) : o(p) { EnterCriticalSection(o->cs); }
    ~Lock() { LeaveCriticalSection(o->cs); }
};

// FUNCTION: 0093ad00
void List_ReleaseEntriesLocked(Owner* o) {
    {
        Lock lock(o);
        lock.cur = o->list.head->next;
        while (lock.cur != o->list.head) {
            Entry* e = lock.cur->val;
            lock.cur = lock.cur->next;
            delete e;
        }
    }
    EnterCriticalSection(o->cs);
    o->list.clear();
    LeaveCriticalSection(o->cs);
}
