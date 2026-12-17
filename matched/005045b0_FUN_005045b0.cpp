// STATUS: MATCH (unlisted_3905: intrusive push, count first, link node, set head)
struct Node { Node* next; };
struct L { Node* head; int count; void Push(Node* n); };

// FUNCTION: 005045b0
void L::Push(Node* n) { Node* h = head; ++count; n->next = h; head = n; }
