// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Links the handles of a new page into the chain of free ones.
// NAME: XuiHandleTable_LinkFree
struct Node {
    unsigned short flags, tag;
    int next, previous;
};
struct Pool {
    Node* blocks[128];
    char reserved[0x1c];
    int size, first, last;
    Node& Get(int i) { return blocks[(i >> 9) & 127][i & 511]; }
    void InitNodeChain(int);
};

// FUNCTION: 00b996a3
void Pool::InitNodeChain(int start) {
    last = size - 1;
    for (int i = start; i <= last;) {
        Node& node = Get(i++);
        node.tag = 0;
        node.previous = i - 2;
        node.next = i;
        node.flags = 1;
    }
    Get(last).next = -1;
}
