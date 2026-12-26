// STATUS: MATCH
// DOES: [Physics] Constructor of a container for one shape; takes a reference to the shape.
// NAME: hkSingleShapeContainer_ctor_00a568b0
// Constructor: stores the vtable and the reference pointer; bumps a 16-bit counter when a field is set.
struct Ref { int pad0; unsigned short a4; unsigned short a6; };
struct Node {
    virtual void Touch();
    Ref* r;
    Node(Ref* p);
};

// FUNCTION: 00a568b0
Node::Node(Ref* p) : r(p)
{
    if (p->a4 != 0) p->a6++;
}
