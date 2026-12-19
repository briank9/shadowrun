// FUNCTION: 00bd92a0
// FLAGS: /O2 /Gy /EHsc
struct Node {
    Node* GetParent();
};
struct Pair {
    int base;
    Node* node;
    Pair(int b, Node* n) : base(b), node(n) {}
    Pair GetParentPair();
};
Pair Pair::GetParentPair() {
    Node* p = node->GetParent();
    return Pair(base, p);
}
