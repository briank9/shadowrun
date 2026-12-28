// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct Node { int pad[4]; Node* next; };
struct It { Node* p; Node* prev; };
struct List { Node* first; int Remove(Node* item);
  __forceinline It FindEx(Node* n) { It it; it.p = first; it.prev = 0; while (it.p && it.p != n) { it.prev = it.p; it.p = it.p->next; } return it; }
  __forceinline void RemoveItem(Node* n, Node* prev) { if (n == first) first = n->next; else prev->next = n->next; } };
// DOES: [Containers] Removes a node from a singly linked list: 1 when found, 2 when not.
// FUNCTION: 009bddc0
int List::Remove(Node* item) {
    It it = FindEx(item);
    if (it.p) { RemoveItem(it.p, it.prev); return 1; }
    return 2;
}
