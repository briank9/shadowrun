// STATUS: MATCH - wrong parameter count (ret N of the original), unused broad phase index; collidable address computed twice
// FLAGS: /O2 /Oy /Gy
// DOES: [Physics] Tests a moving object against one that the world search has found, when the filter allows it, with the function for the two shapes.
// NAME: hkWorldLinearCaster_AddBroadPhaseHandle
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
    char pad[8];
    void (__cdecl* m_fn)(const hkCollidable*, const hkCollidable*, void*, Result*, void*);
    int m_f0c, m_f10;
};

struct Input {
    char pad[0x194];
    union { unsigned char m_matrix[0x804]; unsigned char m_matrix2[32][32]; };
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

    float vf01(const hkBroadPhaseHandle* handle, int broadPhaseIndex);
};

// FUNCTION: 00bdc4d0
float hkWorldLinearCaster::vf01(const hkBroadPhaseHandle* handle, int broadPhaseIndex)
{
int ofs = handle->m_objectOffset; hkShape* shapeB = *(hkShape**)((const char*)handle + ofs); const hkCollidable* bodyB = (const hkCollidable*)((const char*)handle + ofs); if (shapeB == 0 || m_bodyA == bodyB) return m_result->m_hitFraction;
        bool ok;
        if (*m_filter->vf04(&ok, m_bodyA, bodyB)) {
            unsigned char idx = m_input->m_matrix[m_typeA * 0x20 + shapeB->m_type];
            m_input->m_entries[idx].m_fn(m_bodyA, bodyB, &m_input, m_result, m_collector);
        }
    return m_result->m_hitFraction;
}
