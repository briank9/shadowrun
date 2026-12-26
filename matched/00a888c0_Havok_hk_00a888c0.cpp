// STATUS: MATCH (getParent()->getShapeKey() as in the sibling agents; the key is stored before the shape)
// FLAGS: /O2 /Gy /EHsc /MD /GS-
// DOES: [Physics] Tests without an agent if the child of a transformed shape touches another body.
// NAME: hkTransformAgent_staticGetPenetrations
struct __declspec(align(16)) hkTransform { unsigned char pad[0x40]; void setMul(const hkTransform& a, const hkTransform& b); };
struct hkShape { unsigned char pad[0x0c]; int m_type; int getType() const { return m_type; } };
struct hkConvexTransformShape : hkShape { unsigned char pad2[4]; hkShape* m_childShape; unsigned char pad3[0x18]; hkTransform m_transform; const hkShape* getChildShape() const { return m_childShape; } const hkTransform& getTransform() const { return m_transform; } };
struct hkCdBody {
    const hkShape* m_shape; int m_shapeKey; const hkTransform* m_motion; const hkCdBody* m_parent;
    __forceinline hkCdBody() {}
    __forceinline hkCdBody(const hkCdBody* parent) { m_parent = parent; }
    __forceinline hkCdBody(const hkCdBody* parent, const hkTransform* t) { m_parent = parent; m_motion = t; }
    __forceinline void setShape(const hkShape* shape, int key) { m_shapeKey = key; m_shape = shape; }
    __forceinline void setTransform(const hkTransform* t) { m_motion = t; }
    const hkShape* getShape() const { return m_shape; }
    const hkCdBody* getParent() const { return m_parent; }
    int getShapeKey() const { return m_shapeKey; }
    const hkTransform& getTransform() const { return *m_motion; }
};
struct Input; 
typedef void (__cdecl *ProcessFunc)(const hkCdBody&, const hkCdBody&, const Input&, void*);
struct AgentFuncs { ProcessFunc f[5]; };
struct Dispatcher {
    unsigned char pad[0x194];
    unsigned char m_agent2Types[64][32];
    unsigned char pad2[4];
    AgentFuncs m_agent2Func[64];
    __forceinline ProcessFunc getFunc(int a, int b) const { return m_agent2Func[m_agent2Types[a][b]].f[0]; }
};
struct Input { Dispatcher* m_disp; };
// FUNCTION: 00a888c0
void Havok_hk_00a888c0(const hkCdBody& bodyA, const hkCdBody& bodyB, const Input& input, void* out)
{
    const hkConvexTransformShape* shape = static_cast<const hkConvexTransformShape*>(bodyA.getShape());
    hkTransform t;
    t.setMul(bodyA.getTransform(), shape->getTransform());
    hkCdBody child(&bodyA, &t);
    // the key is read back through the new body's parent, as in 00a88670
    child.setShape(shape->getChildShape(), child.getParent()->getShapeKey());
    ProcessFunc fn = input.m_disp->getFunc(child.getShape()->getType(), bodyB.getShape()->getType());
    fn(child, bodyB, input, out);
}
