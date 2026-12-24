// STATUS: MATCH
// DOES: [Memory] Frees the material notes of a physics shape and of all shapes in it.
// NAME: HavokShape_FreeMaterialNotes
struct Node;
struct Child {
  Node *node;
  char pad[12];
};
struct Children {
  virtual void vf00();
  virtual int Count();
  Node *link;
  Child *data;
};
struct Node {
  char pad[12];
  int type;
  Children children;
};
void ReleaseOwnedPtr8(Node *);

// FUNCTION: 00618b60
void Node_VisitRecursive(Node *node) {
  ReleaseOwnedPtr8(node);
  if (node->type == 10) {
    for (int i = 0; i < node->children.Count(); ++i)
      Node_VisitRecursive(node->children.data[i].node);
  } else if (node->type == 0x1c) {
    Node_VisitRecursive(node->children.link);
  }
}
