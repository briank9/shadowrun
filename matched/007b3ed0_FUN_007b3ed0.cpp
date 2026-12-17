// STATUS: MATCH (gen_clusters: D10)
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

// FUNCTION: 007b3ed0
It::It(C* p) : node(0), head(0) { c = p; node = p->head->next; head = p->head; }
