// STATUS: MATCH
struct LinkNode {
    int a;
    LinkNode* next;
    int b;
    LinkNode* Push(int x, int y);
};

extern LinkNode* DAT_0195b918;

// FUNCTION: 00a4af50
LinkNode* LinkNode::Push(int x, int y) {
    a = x;
    b = y;
    next = DAT_0195b918;
    DAT_0195b918 = this;
    return this;
}
