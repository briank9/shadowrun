// STATUS: MATCH (gen_clusters: D07)
// DOES: [Containers] Puts a new entry into a linked list in front of a given place and counts it.
// std::list<T>::_Insert(where, val) (_SECURE_SCL 0: the iterator is the node pointer): _Buynode and _Incsize
// out of line, then link the new node before `where`.
struct Node { Node* next; Node* prev; int val; };
struct List {
    int pad;
    Node* BuyNode(Node* next, Node* prev, const int& v);
    void IncSize(int n);
    void Insert(Node* where, const int& v);
};

// FUNCTION: 00723bd0
void List::Insert(Node* where, const int& v)
{
    Node* n = BuyNode(where, where->prev, v);
    IncSize(1);
    where->prev = n;
    n->prev->next = n;
}
