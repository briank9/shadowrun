// STATUS: MATCH
// DOES: [Core] Creates an entry of a sorted tree with 64-bit keys and a number as value.
// NAME: Tree64_NewNode_005d7530
struct Key { int x, y, z; };
struct Node {
    Node* left;
    Node* parent;
    Node* right;
    int pad;
    Key key;
    int value;
    unsigned char color;
    bool isNil;
};
Node* Allocate(unsigned count, void* hint);
struct Tree {
    Node* Record_Create(Node*, Node*, Node*, const Key&, unsigned char);
};

// FUNCTION: 005d7530
Node* Tree::Record_Create(Node* left, Node* parent, Node* right, const Key& key, unsigned char color)
{
    Node* n = Allocate(1, 0);
    if (n) {
        n->left = left;
        n->parent = parent;
        n->right = right;
        n->key.x = key.x;
        n->key.y = key.y;
        n->key.z = key.z;
        n->color = color;
        n->isNil = false;
    }
    return n;
}
