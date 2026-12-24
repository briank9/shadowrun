// STATUS: MATCH
// DOES: [Core] Sets up an empty sorted tree with its end marker.
// NAME: Tree24_Init_007097a0
struct Node {
    Node* self0;
    Node* self4;
    Node* self8;
    char pad_c[25];
    char flag25;
};

Node* Tree_AllocHeadNode();

struct Tree {
    int pad_0;
    Node* head;
    int size;

    Tree* InitHeadNode(int a, int b);
};

// FUNCTION: 007097a0
Tree* Tree::InitHeadNode(int a, int b) {
    head = Tree_AllocHeadNode();
    head->flag25 = 1;
    head->self4 = head;
    head->self0 = head;
    head->self8 = head;
    size = 0;
    return this;
}
