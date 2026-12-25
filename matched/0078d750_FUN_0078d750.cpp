// STATUS: MATCH (gen_clusters: D10)
// DOES: [Containers] Creates an iterator to the first entry of a sorted tree: stores the container, the first entry and the end entry.
// iterator ctor: members zeroed in the init list, then set in the body (the zero stores stay: the loads through
// the argument may alias this).
struct Node { Node* next; };
struct C { int a; Node* head; };
struct It {
    C* c;
    Node* node;
    Node* head;
    It(C* p);
};

// FUNCTION: 0078d750
It::It(C* p) : node(0), head(0) { c = p; node = p->head->next; head = p->head; }
