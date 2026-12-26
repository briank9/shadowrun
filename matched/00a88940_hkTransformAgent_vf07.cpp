// STATUS: MATCH
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-
// DOES: [Physics] Tells the agent of the child of a transformed shape that the filter was changed.
// NAME: hkTransformAgent_updateShapeCollectionFilter
struct hkpShape { char pad0[0x0c]; int m_type; int getType() const { return m_type; } };
struct hkTransform { float m[16]; };
struct __declspec(align(16)) hkT16 { float m[16]; void setMul(const void* a, const hkTransform* b); };
struct __declspec(align(16)) hkMotionState {
    int data[48];
    hkMotionState(const hkMotionState& m);               // 0x00a88c20
    void setMul(const void* a, const hkTransform* b);     // 0x00b3cf00
};
struct hkpCdBody {
    const hkpShape* m_shape; unsigned m_shapeKey; const void* m_motion; const hkpCdBody* m_parent;
    __forceinline hkpCdBody(const hkpCdBody* parent, const hkMotionState* ms) { m_parent = parent; m_motion = ms; }
    __forceinline hkpCdBody(const hkpCdBody* parent, const void* ms) { m_parent = parent; m_motion = ms; }
    __forceinline const hkpCdBody* getParent() const { return m_parent; }
    __forceinline hkpCdBody(const hkpCdBody* parent, const hkMotionState* ms, const hkpShape* s, unsigned k) { m_shape = s; m_parent = parent; m_motion = ms; m_shapeKey = k; }
    __forceinline void setShape(const hkpShape* s, unsigned key) { m_shapeKey = key; m_shape = s; }
};
struct hkpCollisionInput;
struct hkpTransformShape { char pad0[0x14]; hkpShape* m_childShape; char pad18[0x18]; hkTransform m_transform; };
struct hkpCollisionAgent {
    virtual void s0(const hkpCdBody& a, const hkpCdBody& bodyB, const hkpCollisionInput& input, void* output);
    virtual void s1(const hkpCdBody& a, const hkpCdBody& bodyB, const hkpCollisionInput& input, void* output);
    virtual void s2(const hkpCdBody& a, const hkpCdBody& bodyB, const hkpCollisionInput& input, void* output);
    virtual void s3(const hkpCdBody& a, const hkpCdBody& bodyB, const hkpCollisionInput& input, void* output);
    virtual void s4(const hkpCdBody& a, const hkpCdBody& bodyB, const hkpCollisionInput& input, void* output);
    virtual void s5(const hkpCdBody& a, const hkpCdBody& bodyB, const hkpCollisionInput& input, void* output);
    virtual void s6(const hkpCdBody& a, const hkpCdBody& bodyB, const hkpCollisionInput& input, void* output);
    virtual void s7(const hkpCdBody& a, const hkpCdBody& bodyB, const hkpCollisionInput& input, void* output);
};
struct hkpTransformAgent { char pad0[0xc]; hkpCollisionAgent* m_childAgent; void vf07(const hkpCdBody& bodyA, const hkpCdBody& bodyB, const hkpCollisionInput& input, void* output); };
// FUNCTION: 00a88940
void hkpTransformAgent::vf07(const hkpCdBody& bodyA, const hkpCdBody& bodyB, const hkpCollisionInput& input, void* output)
{
    const hkpTransformShape* ts = (const hkpTransformShape*)bodyA.m_shape;
    hkT16 t;
    t.setMul(bodyA.m_motion, &ts->m_transform);
    hkpCdBody newA(&bodyA, &t); newA.setShape(ts->m_childShape, newA.getParent()->m_shapeKey);
    m_childAgent->s7(newA, bodyB, input, output);
}
