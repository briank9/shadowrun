// STATUS: MATCH
struct HvkNode {
    int pad0;
    int pad1;
    void* m8;
    void* mc;
    HvkNode* Set(HvkNode* p);
};

// FUNCTION: 00a61240
HvkNode* HvkNode::Set(HvkNode* p) { mc = p; m8 = p->m8; return this; }
