// STATUS: MATCH
struct Node { Node* next; };
struct IList { char pad_0[0x18]; Node* head; void PushFront(Node* n); };
// FUNCTION: 004c9de0
void IList::PushFront(Node* n) { n->next = head; head = n; }
