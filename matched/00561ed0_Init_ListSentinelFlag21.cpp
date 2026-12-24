// STATUS: MATCH
// DOES: [Core] Sets up an empty sorted tree with a lock against use by two threads at once.
// NAME: LockedTree_Init_00561ed0
struct Node {
    Node* left;
    Node* parent;
    Node* right;
    char value[20];
    bool black, nil;
};
struct Tree {
    unsigned reserved;
    Node* head;
    unsigned size;
    Node* BuyNode();
    Tree() {
        head = BuyNode();
        head->nil = true;
        head->parent = head;
        head->left = head;
        head->right = head;
        size = 0;
    }
    ~Tree();
};
struct State { State(); };
struct Owner {
    Tree tree;
    State state;
    Owner();
};

// FUNCTION: 00561ed0
Owner::Owner() {}
