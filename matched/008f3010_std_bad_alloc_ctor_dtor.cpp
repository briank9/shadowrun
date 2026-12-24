// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Creates one entry of 104 bytes for a linked list, the camera target candidates.
// NAME: ListNode68_Create_008f3010
#include <new>

struct Data { unsigned words[24]; };
struct Node {
    Node* next;
    Node* prev;
    Data data;
};

extern void* g_heap;
extern void* __stdcall allocate(unsigned size, void* heap);

// FUNCTION: 008f3010
Node* __stdcall createNode(Node* next, Node* prev, const Data& value)
{
    Node* p = (Node*)allocate(sizeof(Node), g_heap);
    if (!p)
        throw std::bad_alloc();
    p->next = next;
    new (&p->prev) Node*(prev);
    new (&p->data) Data(value);
    return p;
}
