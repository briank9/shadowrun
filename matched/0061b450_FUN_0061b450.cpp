// STATUS: MATCH (batch unlisted_*: pop front, count--, returns old head or 0)
struct Node { Node* next; };
struct Q { Node* head; int count; Node* Pop(); };

// FUNCTION: 0061b450
Node* Q::Pop() { Node* n = head; if (n) { --count; head = n->next; return n; } return 0; }
