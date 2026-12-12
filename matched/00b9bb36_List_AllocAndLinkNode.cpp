// STATUS: MATCH
// FLAGS: /O1 /Gy
void* __stdcall Alloc(unsigned size);

struct Node {
    virtual void vf00();
    Node* next;
    void* data;
    Node() : next(0), data(0) {}
    static void* operator new(unsigned size) { return Alloc(size); }
};

struct List {
    char pad[0xb4];
    Node* head;
    int AllocAndLinkNode(Node** out);
};

// FUNCTION: 00b9bb36
int List::AllocAndLinkNode(Node** out) {
    *out = 0;
    Node* node = new Node;
    if (!node)
        return 0x8007000e;
    *out = node;
    node->next = head;
    head = node;
    return 0;
}
