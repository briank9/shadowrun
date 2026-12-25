// STATUS: MATCH
// DOES: [Containers] Adds an entry to the end of a linked list with a first and a last pointer and returns the list.
struct Node69 { Node69* prev; Node69* next; };
struct List69 { Node69* head; Node69* tail; List69* PushBack(Node69* n); };

// FUNCTION: 0069d2d0
List69* List69::PushBack(Node69* n)
{
    if (tail == 0) {
        head = n;
        tail = n;
        return this;
    }
    tail->next = n;
    n->prev = tail;
    tail = n;
    return this;
}
