// STATUS: MATCH
// DOES: [Animation] Copies the 32-bit value at offset 0x18 of the object to offset 0 of the given record and stores the given value at offset 0x18 of the object.
struct Node { Node* next; };
struct IList { char pad_0[0x18]; Node* head; void PushFront(Node* n); };
// FUNCTION: 004c9de0
void IList::PushFront(Node* n) { n->next = head; head = n; }
