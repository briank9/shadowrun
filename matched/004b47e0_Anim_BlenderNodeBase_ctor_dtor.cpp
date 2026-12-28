// STATUS: MATCH
// DOES: [Animation] Creates the base part of an animation node.
// NAME: Anim::BlenderNodeBase::BlenderNodeBase
// FUNCTION: 004b47e0
struct Base {
    Base(void* a);
    virtual void v0();
};
struct BlenderNodeBase : public Base {
    BlenderNodeBase(void* a);
};
BlenderNodeBase::BlenderNodeBase(void* a) : Base(a) {}
