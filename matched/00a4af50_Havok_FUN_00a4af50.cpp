// STATUS: MATCH
// DOES: [Core] Fills an entry for a global single object (place of its pointer and create function) and puts it at the start of the list.
// NAME: hkSingletonNode_Register_00a4af50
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
