// FUNCTION: 00bd9080
// FLAGS: /O2 /Gy /EHsc
struct Node {
    unsigned char pad[0x12];
    unsigned short offset;
    Node* Find(const char* name);
};
struct Pair {
    int base;
    Node* node;
    Pair(const Pair& p, const char* name);
};
Pair::Pair(const Pair& p, const char* name) : base(0) {
    int b = p.base;
    node = p.node->Find(name);
    if (node) {
        base = b + node->offset;
    }
}
