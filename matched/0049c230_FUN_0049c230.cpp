// FLAGS: /O2 /Gy
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long*);
struct Val { int get(); };
struct Node {
    char pad[0x18];
    Val val;
};
struct Owner {
    int pad;
    Node* head;
    int pad2;
    char cs[0x18];
    long count;
};
struct Iter {
    Owner* owner;
    Node* node;
    Iter(Owner* o, int key);
    ~Iter() {
        LeaveCriticalSection(owner->cs);
        InterlockedDecrement(&owner->count);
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
