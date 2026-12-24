// STATUS: MATCH
// DOES: [Core] Returns whether a class is the same as another class or derived from it.
// NAME: Connect::ClassData::IsDerivedFrom
struct TreeNode {
    char pad_0[0x14];
    TreeNode* parent;
    int pad_18;
    int depth;
    bool IsAncestorOf(TreeNode* other);
};

// FUNCTION: 00488ca0
bool TreeNode::IsAncestorOf(TreeNode* other)
{
    if (other == 0) {
        return false;
    }
    if (other == this) {
        return true;
    }
    TreeNode* p = parent;
    if (p == 0) {
        return false;
    }
    int d = other->depth;
    do {
        if (p->depth < d) {
            return false;
        }
        if (p == other) {
            return true;
        }
        p = p->parent;
    } while (p != 0);
    return false;
}
