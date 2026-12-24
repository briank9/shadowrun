// STATUS: MATCH
// DOES: [Memory] Takes a memory page out of the list for its block size.
// NAME: Heap::RemovePage
struct Node { Node* next; };
extern "C" __declspec(dllimport) long __stdcall InterlockedCompareExchange(volatile long*, long, long);
inline Node* Replace(Node** slot, Node* value, Node* expected) {
    return reinterpret_cast<Node*>(InterlockedCompareExchange(reinterpret_cast<volatile long*>(slot),
        reinterpret_cast<long>(value), reinterpret_cast<long>(expected)));
}
struct ListLF {
    int count;
    Node* buckets[1];
    bool RemoveNode(unsigned, Node*);
};

// FUNCTION: 0048aae0
bool ListLF::RemoveNode(unsigned index, Node* node) {
    Node** head = &buckets[index];
    for (;;) {
        Node* current = *head;
        if (!current)
            return false;
        if (current == node) {
            if (Replace(head, node->next, current) == current)
                return true;
        } else {
            Node* previous = current;
            current = current->next;
            while (current && current != node) {
                previous = current;
                current = current->next;
            }
            if (!current)
                return false;
            if (Replace(&previous->next, node->next, current) == current)
                return true;
        }
    }
}
