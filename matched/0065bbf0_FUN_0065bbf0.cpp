// STATUS: MATCH
// DOES: [Network] Adds all changes of a list to the shared data, one after the other.
// Walks an intrusive list (head sentinel at +0xc, first node at +4) and feeds each node value to Add.
struct LNode { unsigned val; LNode* next; };
struct LHead { int m0; LNode* first; int m8; };
struct Sink { void Add(unsigned v); void Feed(LHead* h); };

// FUNCTION: 0065bbf0
void Sink::Feed(LHead* h) {
    LNode* end = (LNode*)((char*)h + 0xc);
    for (LNode* n = h->first; n != end; n = n->next) Add(n->val);
}
