// STATUS: MATCH (batch unlisted_*: pop front, count--, returns old head or 0)
// DOES: [Core] Subtracts 1 from the 32-bit value at offset 4 of the object and copies the first 32-bit value of the object behind the pointer at offset 0 to offset 0 of the object; does nothing when the first 32-bit value of the object is zero.
struct Node { Node* next; };
struct Q { Node* head; int count; Node* Pop(); };

// FUNCTION: 0061b450
Node* Q::Pop() { Node* n = head; if (n) { --count; head = n->next; return n; } return 0; }
