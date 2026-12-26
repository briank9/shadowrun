// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Audio] Finds the first sound object on the way up that has its own positioning and returns the place of its path record, or null.
// NAME: Wwise::Node_GetPathState
struct Node {
    char pad0[0x10];
    Node* parent;
    char pad1[0x68];
    int f_7c;
    char pad2[0xc];
    int f_8c;
    int* Node_FindAncestorSlotWithField();
};
// FUNCTION: 009b6e30
int* Node::Node_FindAncestorSlotWithField() { Node* p = this; while (!p->f_7c) { p = p->parent; if (!p) return 0; } return &p->f_8c; }
