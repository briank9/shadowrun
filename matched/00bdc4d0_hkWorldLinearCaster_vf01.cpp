// STATUS: PARTIAL (5.5%)
// FLAGS: /O2 /Oy /Gy
struct hkShape {
    char pad[0xc];
    int m_type;
};

struct hkCdBody {
    hkShape* m_shape;
};

struct hkBroadPhaseHandle {
    char pad[5];
    signed char m_objectOffset;
};

struct hkCollidable : public hkCdBody {};

struct Filter {
    virtual void vf00();
    virtual bool* vf04(bool* out, const hkCollidable* a, const hkCollidable* b);
};

struct Result {
    int pad;
    float m_hitFraction;
};

struct AgentEntry {
    char pad[0x18];
    void (__cdecl* m_fn)(const hkCollidable*, const hkCollidable*, void*, Result*, void*);
};

struct Input {
    char pad[0x194];
    unsigned char m_matrix[0x804];
    AgentEntry m_entries[1];
};

struct hkWorldLinearCaster {
    char pad[8];
    Filter* m_filter;
    Result* m_result;
    void* m_collector;
    const hkCollidable* m_bodyA;
    int m_typeA;
    char pad2[4];
    Input* m_input;

    float vf01(const hkBroadPhaseHandle* handle);
};

// FUNCTION: 00bdc4d0
float hkWorldLinearCaster::vf01(const hkBroadPhaseHandle* handle)
{
    const hkCollidable* bodyB = (const hkCollidable*)((const char*)handle + handle->m_objectOffset);
    hkShape* shapeB = bodyB->m_shape;
    if (shapeB != 0 && m_bodyA != bodyB) {
        bool ok;
        if (*m_filter->vf04(&ok, m_bodyA, bodyB)) {
            Input* in = m_input;
            unsigned char idx = in->m_matrix[m_typeA * 0x20 + shapeB->m_type];
            in->m_entries[idx].m_fn(m_bodyA, bodyB, &m_input, m_result, m_collector);
        }
    }
    return m_result->m_hitFraction;
}
