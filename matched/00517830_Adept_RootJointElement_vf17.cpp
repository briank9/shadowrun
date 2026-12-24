// STATUS: MATCH
// DOES: [Rendering] Updates the places of the parts of a model with joints.
// NAME: Adept::RootJointElement::UpdateTransforms
namespace Adept {
struct RootJointElement;
struct Manager {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void Notify(RootJointElement*);
};
extern Manager* g_manager;

struct RootJointElement {
    char pad0[0x74];
    int id;
    char pad78[0xc];
    unsigned flags;
    char pad88[0x208 - 0x88];
    bool skip;

    void RecomputeWithParentMatrix();
    void UpdateWorldMatrix(int);
    void ComposeBoneMatrices();
    void vf17(unsigned char mask);
};

// FUNCTION: 00517830
void RootJointElement::vf17(unsigned char mask)
{
    unsigned dirty = flags & 2;
    RecomputeWithParentMatrix();
    UpdateWorldMatrix(0);
    if (id != -1)
        g_manager->Notify(this);
    if (!skip && dirty && (mask & 4))
        ComposeBoneMatrices();
}
}
