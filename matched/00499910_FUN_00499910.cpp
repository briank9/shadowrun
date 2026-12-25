// STATUS: MATCH
// DOES: [Files] Inserts a read command into a list that is sorted, and adds a reference to the command.
// FLAGS: /O2 /Gy
// FUNCTION: 00499910
struct Ref { int a; int rc; }; struct Node { Node* next; Node* prev; Ref* val; };
struct It { Node* n; It() {} It(Node* x) : n(x) {} };
struct List { int pad0; Node* m_head; It begin() { return It(m_head->next); } It end() { return It(m_head); } Node* BuyNode(Node* next, Node* prev, Ref* const& val); void IncSize(unsigned n); void Insert(Ref* val); };
bool Pred(Ref*, Ref*);
It* __cdecl Find(It* out, It first, It last, Ref* const& val, bool (*fn)(Ref*, Ref*), int flag);
void List::Insert(Ref* val) { It it; Node* w = Find(&it, begin(), end(), val, Pred, 0)->n; Node* n = BuyNode(w, w->prev, val); IncSize(1); w->prev = n; n->prev->next = n; val->rc += 1; }
