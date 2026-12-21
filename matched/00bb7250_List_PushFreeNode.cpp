// STATUS: MATCH
// FLAGS: /O1 /Gy /MD
struct FreeNode;
struct FreeList { FreeNode* head; void Push(FreeNode* n); };
struct Owner { char pad_0[0xa4]; FreeList freeList; };
struct FreeNode { FreeNode* next; FreeNode* prev; FreeNode* PushFreeNode(Owner* owner); };
inline void FreeList::Push(FreeNode* n) { n->next = head; head = n; }
// FUNCTION: 00bb7250
FreeNode* FreeNode::PushFreeNode(Owner* owner) {
    FreeNode* n = next;
    prev->next = n;
    next->prev = prev;
    owner->freeList.Push(this);
    return n;
}
