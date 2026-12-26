// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Math] Returns whether the line between two corners of an outline crosses none of its edges.
// NAME: XuiGeom_IsFreeDiagonal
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
        p = q ? q : q;
    } while (p != first);
    return true;
}
