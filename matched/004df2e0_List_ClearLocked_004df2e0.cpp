// STATUS: MATCH
// DOES: [Core] Removes all entries from a sorted tree while its lock is held.
// NAME: LockedTree_Clear_004df2e0
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);

struct Lock {
    int cs[6];
    long count;
    void Enter() { EnterCriticalSection(cs); InterlockedIncrement(&count); }
    void Leave() { InterlockedDecrement(&count); LeaveCriticalSection(cs); }
};
struct Node { Node* left; Node* parent; Node* right; };
struct Tree {
    int alloc;
    Node* head;
    unsigned size;
    Lock lock;
    void Erase_004dd8f0(Node* root);
    void ClearLocked();
};

// FUNCTION: 004df2e0
void Tree::ClearLocked()
{
    lock.Enter();
    Erase_004dd8f0(head->parent);
    head->parent = head;
    size = 0;
    head->left = head;
    head->right = head;
    lock.Leave();
}
