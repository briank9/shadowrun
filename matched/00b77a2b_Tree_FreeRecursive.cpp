// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Frees a menu object with all its class levels: its handle, its data and its entry, one level after the other.
// NAME: XuiObject_FreeChain
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
struct Owner {
    char pad[0x14];
    void (__stdcall *release)(void*);
    char pad18[0x14];
    volatile long refs;
};
struct Node {
    void* key;
    Node* next;
    char pad[0x10];
    Owner* owner;
    int field1c;
    void* data;
};
struct SlotPool { void remove(void*); };
struct FreeListHolder { void remove(void*); };
extern SlotPool g_keys;
extern FreeListHolder g_nodes;
extern int g_lock;
extern void __stdcall releaseKey(void*);

// FUNCTION: 00b77a2b
long __stdcall Tree_FreeRecursive(Node* node)
{
    if (!node)
        return 0x80070057;
    releaseKey(node->key);
    g_keys.remove(node->key);
    Owner* owner = node->owner;
    owner->release(node->data);
    long hr = 0;
    if (node->next)
        hr = Tree_FreeRecursive(node->next);
    InterlockedDecrement(&owner->refs);
    EnterCriticalSection(&g_lock);
    g_nodes.remove(node);
    LeaveCriticalSection(&g_lock);
    return hr;
}
