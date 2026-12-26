// STATUS: MATCH
// DOES: [Physics] Stores the argument at +0x0c of the object, stores the value at +0x08 of the argument at +0x08 and returns the object.
// NAME: Havok_Obj_Init_00a61240
struct HvkNode {
    int pad0;
    int pad1;
    void* m8;
    void* mc;
    HvkNode* Set(HvkNode* p);
};

// FUNCTION: 00a61240
HvkNode* HvkNode::Set(HvkNode* p) { mc = p; m8 = p->m8; return this; }
