// STATUS: MATCH (unlisted_3905: intrusive push, count first, link node, set head)
// DOES: [Core] Adds 1 to the 32-bit value at offset 4 of the object, copies the first 32-bit value of the object to offset 0 of the given record and stores the given value at offset 0 of the object.
struct Node { Node* next; };
struct L { Node* head; int count; void Push(Node* n); };

// FUNCTION: 005045b0
void L::Push(Node* n) { Node* h = head; ++count; n->next = h; head = n; }
