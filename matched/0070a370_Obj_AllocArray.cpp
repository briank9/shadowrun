// STATUS: MATCH
// DOES: [Core] Sets up an empty sorted tree with its end marker.
// NAME: Tree24_Init_0070a370

struct SentinelNode {
    SentinelNode* left;
    SentinelNode* parent;
    SentinelNode* right;
    char pad_c[0x19];
    unsigned char isnil;
};

extern "C" SentinelNode* Tree_BuyNode();

struct Tree {
    char pad_0[4];
    SentinelNode* head;
    int size;
    Tree* InitSentinel();
};

// FUNCTION: 0070a370
Tree* Tree::InitSentinel()
{
    head = Tree_BuyNode();
    head->isnil = 1;
    head->parent = head;
    head->left = head;
    head->right = head;
    size = 0;
    return this;
}
