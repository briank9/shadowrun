// STATUS: MATCH
// DOES: [Loading] Loads the material notes of a physics shape and of all shapes in it.
// NAME: HavokShape_LoadMaterialNotes
struct Node;

struct NodeList {
    virtual void s0();
    virtual int Count();
};

struct NodeEntry {
    Node* node;
    int pad[3];
};

struct Node {
    int pad0[3];
    int type;
    NodeList list;
    Node* child;
    NodeEntry* entries;
};

void Node_Process(void* ctx, Node* n, void* arg);

// FUNCTION: 0062e1f0
void Node_VisitRecursive(void* ctx, Node* n, void* arg)
{
    Node_Process(ctx, n, arg);
    if (n->type == 10) {
        for (int i = 0; i < n->list.Count(); i++)
            Node_VisitRecursive(ctx, n->entries[i].node, arg);
    } else if (n->type == 0x1c) {
        Node_VisitRecursive(ctx, n->child, arg);
    }
}
