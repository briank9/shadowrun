// STATUS: MATCH (1-byte hkBool return + external hkEntity methods, /O2 /Gy)
// FUNCTION: 0x00b58550
// FLAGS: /O2 /Gy
// DOES: [Physics] Tells whether two bodies may touch: no when they are joined by a constraint; else the other filter decides.
// NAME: hkConstrainedSystemFilter_isCollisionEnabled
struct hkBool {
    char m_bool;
    hkBool() {}
    hkBool(bool b) : m_bool(b ? 1 : 0) {}
    operator bool() const { return m_bool != 0; }
};

struct hkCdBody {
    char pad_00[0x10];
    signed char m_offset;
    char pad_11[0x7];
    unsigned char m_type;
};

struct hkConstraintData {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual int getType() const;
};

struct hkEntity;

struct hkConstraintInstance {
    char pad_00[0x0c];
    hkConstraintData* m_data;
    char pad_10[0x04];
    hkEntity* m_entities[2];
};

struct hkEntity {
    int getNumConstraints() const;
    hkConstraintInstance* getConstraint(int i) const;
};

struct hkCdBodyPairFilter {
    virtual void vf00();
    virtual hkBool isCollisionEnabled(const hkCdBody& a, const hkCdBody& b) const;
};

struct hkCollisionFilter {
    char pad_00[0x08];
    hkCdBodyPairFilter* m_cdBodyPairFilter;
};

struct hkConstrainedSystemFilter {
    char pad_00[0x2c];
    hkCollisionFilter* m_otherFilter;

    hkBool isCollisionEnabled(const hkCdBody& a, const hkCdBody& b) const;
};

hkBool hkConstrainedSystemFilter::isCollisionEnabled(const hkCdBody& a, const hkCdBody& b) const {
    const hkEntity* entityA = (a.m_type == 1) ? (const hkEntity*)((const char*)&a + a.m_offset) : 0;
    const hkEntity* entityB = (b.m_type == 1) ? (const hkEntity*)((const char*)&b + b.m_offset) : 0;

    if (m_otherFilter) {
        if (!((const hkCdBodyPairFilter*)((const char*)m_otherFilter + 0x8))->isCollisionEnabled(a, b)) {
            return hkBool(false);
        }
    }

    if (!entityA || !entityB) {
        return hkBool(true);
    }

    const hkEntity* smaller;
    const hkEntity* other;
    if (entityA->getNumConstraints() > entityB->getNumConstraints()) {
        smaller = entityB;
        other = entityA;
    } else {
        smaller = entityA;
        other = entityB;
    }

    int numConstraints = smaller->getNumConstraints();
    for (int i = 0; i < numConstraints; ++i) {
        hkConstraintInstance* c = smaller->getConstraint(i);
        if (c && c->m_data->getType() != 0xb) {
            if (c->m_entities[0] == other || c->m_entities[1] == other) {
                return hkBool(false);
            }
        }
    }

    return hkBool(true);
}
