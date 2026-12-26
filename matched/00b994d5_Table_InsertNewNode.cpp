// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Creates a cache entry with two values and one owner and adds it under the lock.
// NAME: XuiRefCache_AddLocked
#include <windows.h>
extern void* __stdcall Allocate(unsigned);
extern void __stdcall Free(void*);
struct Node {
    volatile unsigned first, second, refs;
};
struct Table {
    char reserved[16];
    CRITICAL_SECTION lock;
    int Insert(unsigned, Node* const&);
    Node* InsertNewNode(unsigned, unsigned, unsigned);
};

// FUNCTION: 00b994d5
Node* Table::InsertNewNode(unsigned key, unsigned first, unsigned second) {
    Node* node = static_cast<Node*>(Allocate(sizeof(Node)));
    Node* value = node;
    if (node) {
        node->refs = 1;
        node->first = first;
        node->second = second;
        EnterCriticalSection(&lock);
        if (!Insert(key, value)) {
            Free(node);
            node = 0;
        }
        LeaveCriticalSection(&lock);
    }
    return node;
}
