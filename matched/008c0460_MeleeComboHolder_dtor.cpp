// STATUS: MATCH
// FUNCTION: 008c0460
// FLAGS: /O2 /Gy /EHsc /MD /GS
// DOES: [Animation] Destroys the animation node for strike combos with its up to five child nodes.
// NAME: sr::MeleeComboHolder::~MeleeComboHolder

struct ChildNode {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
};

struct BlenderNodeBase {
    unsigned char pad[4];
    virtual ~BlenderNodeBase();
};

struct MeleeComboHolder : public BlenderNodeBase {
    ChildNode* m_children[5];
    int m_childCount;

    virtual ~MeleeComboHolder();
};

MeleeComboHolder::~MeleeComboHolder()
{
    for (int i = 0; i < m_childCount; i++) {
        m_children[i]->vf04();
    }
}
