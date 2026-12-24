// STATUS: MATCH
// DOES: [Core] Removes a range of entries from a sorted tree.
// NAME: Tree_EraseRange_0067fb50
struct Node { Node* left; Node* parent; Node* right; };
struct Iterator {
    Node* ptr;
    Iterator(Node* node) : ptr(node) {}
    Iterator& operator++();
};
struct Tree {
    int field;
    Node* head;
    unsigned size;
    void EraseTree(Node*);
    Iterator Erase(Iterator);
    Iterator EraseRange(Iterator, Iterator);
};

// FUNCTION: 0067fb50
Iterator Tree::EraseRange(Iterator first, Iterator last)
{
    if (first.ptr == head->left && last.ptr == head) {
        EraseTree(head->parent);
        head->parent = head;
        size = 0;
        head->left = head;
        head->right = head;
        return Iterator(head->left);
    }
    while (first.ptr != last.ptr) {
        Iterator old = first;
        ++first;
        Erase(old);
    }
    return first;
}
