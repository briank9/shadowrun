// STATUS: MATCH
// DOES: [Core] Sets up an empty sorted tree.
// NAME: Tree_InitEmpty_0046fd70
struct Node {
    Node* self0;
    Node* self4;
    Node* self8;
    char pad_c[9];
    char flag15;
};

Node* List_AllocNode2();

struct List {
    int pad_0;
    Node* sentinel;
    int size;
    List* InitSentinel(int a, int b);
};

// FUNCTION: 0046fd70
List* List::InitSentinel(int a, int b) {
    sentinel = List_AllocNode2();
    sentinel->flag15 = 1;
    sentinel->self4 = sentinel;
    sentinel->self0 = sentinel;
    sentinel->self8 = sentinel;
    size = 0;
    return this;
}
