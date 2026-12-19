// FUNCTION: 00bd9220
struct Node {
    unsigned char pad[0x12];
    unsigned short offset;
    Node* GetParent();
    Node* Find(const char* name);
};
struct Pair {
    int base;
    Node* node;
    Pair FindChild(const char* name);
};
Pair Pair::FindChild(const char* name) {
    Node* parent = node->GetParent();
    Pair out;
    int b = base;
    out.base = 0;
    Node* n = parent->Find(name);
    out.node = n;
    if (n) {
        out.base = b + n->offset;
    }
    return out;
}
