// FUNCTION: 0x00b56c00
// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c-
// DOES: [Physics] Constructor of a spring that pulls a body towards the mouse, with its usual values.
// NAME: hkMouseSpringAction_ctor
struct hkVec4 {
    float x, y, z, w;
    void setZero4() {
        w = 0.0f;
        z = 0.0f;
        y = 0.0f;
        x = 0.0f;
    }
};

struct hkUnaryAction {
    virtual void dtor();
    hkUnaryAction(void* entity, int userData);
    char m_pad[0x1c];
};

struct hkMouseSpringAction : public hkUnaryAction {
    hkVec4 m_mousePositionInBody;
    hkVec4 m_mousePositionInWorld;
    float m_springDamping;
    float m_springElasticity;
    float m_maxForce;
    float m_objectDamping;

    hkMouseSpringAction(void* entity);
};

hkMouseSpringAction::hkMouseSpringAction(void* entity)
    : hkUnaryAction(entity, 0)
    , m_springDamping(0.5f)
    , m_springElasticity(0.3f)
    , m_maxForce(250.0f)
    , m_objectDamping(0.95f)
{
    m_mousePositionInBody.setZero4();
    m_mousePositionInWorld.setZero4();
}
