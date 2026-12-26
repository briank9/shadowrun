// STATUS: MATCH
// DOES: [Physics] Joins the islands of two bodies, or keeps the order for later while the world is locked.
// NAME: hkWorldOperationUtil_mergeIslands
struct Node {
    char reserved[0x90];
    void* group;
};
struct Operation {
    unsigned char type;
    Node *first, *second;
};
struct World {
    char reserved[0x80];
    int locked;
    void Queue(const Operation&);
};
extern void Merge(World*, void*, void*);

// FUNCTION: 00acf090
void Phys_MergeNodesOrQueue(World* world, Node* a, Node* b) {
    void* first = a->group;
    void* second = b->group;
    if (world->locked) {
        Operation op;
        op.type = 12;
        op.first = a;
        op.second = b;
        world->Queue(op);
    } else {
        Merge(world, first, second);
    }
}
