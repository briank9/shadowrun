// STATUS: MATCH
// DOES: [AI] A* search: creates the search with empty lists.
// NAME: gaia::AIUtil_AStar::AIUtil_AStar
// gaia::AIUtil_AStar ctor: two lists (out-of-line _Buynode head, out-of-line dtor), Elem[4] (eh vector ctor),
// an empty vector, then scalar fields zeroed in the body.
struct Node;
struct List {
    int al;
    Node* head;
    unsigned size;
    Node* Buynode();
    List() { head = Buynode(); size = 0; }
    ~List();
};
struct Elem {
    int d[10];
    Elem();
    ~Elem();
};
struct Vec {
    int al;
    int* first;
    int* last;
    int* end;
    Vec() : first(0), last(0), end(0) {}
};

namespace gaia {
class AIUtil_AStar {
public:
    AIUtil_AStar();
    virtual ~AIUtil_AStar();
    bool b4;
    int f8;
    int fc;
    int f10;
    int f14;
    List l18;
    List l24;
    Elem arr[4];
    Vec v;
};

// FUNCTION: 00603d90
AIUtil_AStar::AIUtil_AStar()
{
    f14 = 0;
    f10 = 0;
    f8 = 0;
    fc = 0;
    b4 = false;
}
}
