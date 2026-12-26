// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Containers] Constructor of an empty sorted tree.
// NAME: Map_ctor_00bc1d20
struct Node {
    Node* f0;
    Node* f4;
    Node* f8;
    char pad_c[0x1d];
    unsigned char flag;
};
struct Tree {
    int pad_0;
    Node* head;
    int size;
    Node* CreateDefaultNode();
    Tree* InitDefaultSentinel();
};
// FUNCTION: 00bc1d20
Tree* Tree::InitDefaultSentinel() {
    head = CreateDefaultNode();
    head->flag = 1;
    head->f4 = head;
    head->f0 = head;
    head->f8 = head;
    size = 0;
    return this;
}
