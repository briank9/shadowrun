// STATUS: 64.4%
// COMPILER: 1310
// FLAGS: /O2 /Gy
namespace AK { namespace MemoryMgr { int __cdecl Free(int poolId, void* p); } }
struct Node {
    Node* next;
    int val;
};
struct PoolList {
    Node* head;
    Node* tail;
    Node* freeHead;
    int count;
    int pad10;
    int maxItems;
    Node* poolStart;
    int poolId;
    void RemoveItem(Node* node, Node* prev);
};

// FUNCTION: 00994c00
void PoolList::RemoveItem(Node* node, Node* prev) {
    if (node == head) {
        head = node->next;
    } else {
        prev->next = node->next;
    }
    if (node == tail) {
        tail = prev;
    }
    if (node < poolStart || node >= poolStart + maxItems) {
        AK::MemoryMgr::Free(poolId, node);
        --count;
        return;
    }
    node->next = freeHead;
    freeHead = node;
    --count;
}
