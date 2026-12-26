// STATUS: MATCH
// DOES: [Physics] Tests one more triangle that a moving shape may touch: asks the filter and calls the function for its shape type.
// NAME: hkBvAgent_addHit
struct hkBool {
    char m_bool;
    hkBool() {}
    hkBool(bool b) { m_bool = (char)b; }
    operator bool() const { return m_bool != 0; }
};

struct hkpShape;
struct hkpShapeContainer;
struct hkpCdBody {
    const hkpShape* m_shape;
    unsigned m_shapeKey;
    const void* m_motion;
    const hkpCdBody* m_parent;
    hkpCdBody(const hkpCdBody* parent) { m_parent = parent; m_motion = parent->m_motion; }
    void setShape(const hkpShape* s, unsigned key) { m_shape = s; m_shapeKey = key; }
    const hkpShape* getShape() const { return m_shape; }
};

struct __declspec(align(16)) hkpShapeBuffer { int m_buf[128]; };

struct hkpShape {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual const hkpShapeContainer* getContainer() const;
    int m_memSizeAndFlags;
    unsigned m_userData;
    int m_type;
};

struct hkpShapeContainer {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual const hkpShape* getChildShape(unsigned key, hkpShapeBuffer& buffer) const;
};

struct hkpCollisionInput;
struct hkpShapeCollectionFilter {
    virtual hkBool isCollisionEnabled(const hkpCollisionInput& input, const hkpCdBody& a, const hkpCdBody& b,
                                      const hkpShapeContainer& bContainer, unsigned bKey) const;
};

struct hkpCdPointCollector { void* vt; float m_earlyOutDistance; };

typedef void (*LinearCastFunc)(const hkpCdBody& a, const hkpCdBody& b, const hkpCollisionInput& input,
                               hkpCdPointCollector& castCollector, void* startCollector);

struct AgentFuncs { LinearCastFunc f; int pad[4]; };

struct hkpCollisionDispatcher {
    char pad0[0x194];
    unsigned char m_agent2Types[46][32];
    char pad1[0x9a0 - 0x194 - 46 * 32];
    AgentFuncs m_agent2Func[64];
};

struct hkpCollisionInput {
    hkpCollisionDispatcher* m_dispatcher;
    int m_4;
    const hkpShapeCollectionFilter* m_filter;
};

struct Ctx {
    char pad[0x30];
    const hkpCollisionInput* m_input;
    const hkpCdBody* m_bodyA;
    const hkpCdBody* m_bodyB;
};

struct Obj {
    char pad0[0x18];
    int m_typeA;
    float m_earlyOut;
    int m_20;
    hkpCdPointCollector* m_castCollector;
    void* m_startCollector;
    Ctx* m_ctx;
    void addHit(unsigned key, int a, int b);
};

// FUNCTION: 00b159b0
void Obj::addHit(unsigned key, int, int)
{
    const hkpShapeContainer* container = m_ctx->m_bodyB->getShape()->getContainer();
    const hkpCollisionInput* input = m_ctx->m_input;
    const hkpShapeCollectionFilter* filter = input->m_filter;
    if (filter->isCollisionEnabled(*input, *m_ctx->m_bodyA, *m_ctx->m_bodyB, *container, key)) {
        hkpShapeBuffer buffer;
        const hkpShape* child = container->getChildShape(key, buffer);
        hkpCdBody childBody(m_ctx->m_bodyB);
        childBody.setShape(child, key);
        hkpCollisionDispatcher* d = m_ctx->m_input->m_dispatcher;
        int idx = d->m_agent2Types[m_typeA][child->m_type];
        d->m_agent2Func[idx].f(*m_ctx->m_bodyA, childBody, *m_ctx->m_input, *m_castCollector, m_startCollector);
        m_earlyOut = m_castCollector->m_earlyOutDistance;
    }
}
