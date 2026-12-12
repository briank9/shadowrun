// STATUS: 94.7% Loop back edge compares esi before the move to eax
// FLAGS: /O1 /Oy- /Gy
struct Point { int x, y; };
extern bool __stdcall intersects(Point, Point, Point, Point);
struct Node {
    int data;
    Point point;
    Node* prev;
    Node* next;
};
struct List {
    char pad[16];
    Node* first;
    bool clearSegment(Node*, Node*);
};

// FUNCTION: 00ba3163
bool List::clearSegment(Node* a, Node* b) {
    Node* p = first;
    do {
        Node* q = p->next;
        if (p != a && q != a && p != b && q != b &&
            intersects(a->point, b->point, p->point, q->point))
            return false;
        p = q;
    } while (p != first);
    return true;
}
