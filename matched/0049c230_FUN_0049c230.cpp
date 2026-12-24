// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Loading] Returns a resource from the cache, or nothing when it is not loaded.
// NAME: ResourceCache_Get
// FILLER: __declspec(noalias) on the iterator constructor and on get() only tells cl that the owner pointer does not change; it adds no code.
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long*);
struct Val { __declspec(noalias) int get(); };
struct Node {
    char pad[0x18];
    Val val;
};
struct Lock { char cs[0x18]; long count; void Leave() { InterlockedDecrement(&count); LeaveCriticalSection(cs); } };
struct Owner {
    int pad;
    Node* head;
    int pad2;
    Lock lock;
};
struct Iter {
    Owner* owner;
    Node* node;
    __declspec(noalias) Iter(Owner* o, int key);
    ~Iter() {
        owner->lock.Leave();
    }
};
extern Owner* g_mgr;

// FUNCTION: 0049c230
int Lookup(int key) {
    Iter it(g_mgr, key);
    if (it.node != it.owner->head) {
        return it.node->val.get();
    }
    return 0;
}
