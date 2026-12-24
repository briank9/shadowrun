// STATUS: MATCH
// DOES: [Core] Puts the same value into a linked list several times.
// NAME: List_InsertCount_006da2a0
// std::list<T>::_Insert_n (VS2005 STL shape, 4-byte value), try/catch(...) erase + rethrow
struct Node { Node* next; Node* prev; int val; };

struct Iter {
    Node* ptr;
    Iter() {}
    Iter(Node* p) : ptr(p) {}
    Iter& operator--() { ptr = ptr->prev; return *this; }
    Node* Mynode() const { return ptr; }
};

struct List {
    int alloc;
    Node* head;
    unsigned size;
    Node* Buynode(Node* next, Node* prev, const int& val);
    void Incsize(unsigned n);
    Iter erase(Iter where);
    void Insert(Iter where, const int& val)
    {
        Node* pnode = where.Mynode();
        Node* newnode = Buynode(pnode, pnode->prev, val);
        Incsize(1);
        pnode->prev = newnode;
        newnode->prev->next = newnode;
    }
    void Insert_n(Iter where, unsigned count, const int& val);
};

// FUNCTION: 006da2a0
void List::Insert_n(Iter where, unsigned count, const int& val)
{
    unsigned countsave = count;
    try {
        for (; 0 < count; --count)
            Insert(where, val);
    } catch (...) {
        for (; count < countsave; ++count) {
            Iter before = where;
            erase(--before);
        }
        throw;
    }
}
