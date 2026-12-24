// STATUS: MATCH
// DOES: [Core] Sets up an empty sorted tree.
// NAME: Tree_InitEmpty_0046fd40
struct Node {
    Node* self0;
    Node* self4;
    Node* self8;
    char pad_c[0x2d];
    char flag39;
};

Node* List_AllocNode();

struct List {
    int pad_0;
    Node* sentinel;
    int size;
    List* InitSentinelNode(int a, int b);
};

// FUNCTION: 0046fd40
List* List::InitSentinelNode(int a, int b) {
    sentinel = List_AllocNode();
    sentinel->flag39 = 1;
    sentinel->self4 = sentinel;
    sentinel->self0 = sentinel;
    sentinel->self8 = sentinel;
    size = 0;
    return this;
}
