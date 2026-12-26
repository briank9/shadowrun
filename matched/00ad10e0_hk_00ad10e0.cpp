// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Checks in fixed time spans whether all bodies of an island hardly move, so that it may fall asleep.
// NAME: hkSimulationIsland_shouldDeactivate
struct hkBool {
    char m_bool;
    hkBool() {}
    hkBool(bool b) : m_bool(b ? 1 : 0) {}
    operator bool() const { return m_bool != 0; }
};

struct hkStepInfo {
    float m_startTime;
    float m_endTime;
    float m_deltaTime; // +0x08
};

struct hkWorldObject;

struct hkDeactivator {
    virtual void vf00();
    virtual void vf01();
    virtual hkBool shouldDeactivateLowFrequency(const hkWorldObject* entity);  // +0x08
    virtual hkBool shouldDeactivateHighFrequency(const hkWorldObject* entity); // +0x0c
};

struct hkWorldObject {
    char pad00[0x8c];
    hkDeactivator* m_deactivator; // +0x8c
};

struct hkIslandInfo {
    char pad00[0xd0];
    float m_lowFreqInterval;  // +0xd0
    float m_highFreqInterval; // +0xd4
};

struct hkSimulationIsland {
    char pad00[0x18];
    hkIslandInfo* m_info;                // +0x18
    char pad1c[0x09];
    unsigned char m_lowFreqCounter;      // +0x25
    unsigned char m_highFreqCounter;     // +0x26
    char pad27[0x0d];
    float m_timeSinceLastLowFreqCheck;   // +0x34
    float m_timeSinceLastHighFreqCheck;  // +0x38
    char pad3c[0x10];
    hkWorldObject** m_entities;          // +0x4c
    int m_numEntities;                   // +0x50

    hkBool updateDeactivation(const hkStepInfo& info);
};

// FUNCTION: 00ad10e0
hkBool hkSimulationIsland::updateDeactivation(const hkStepInfo& info) {
    m_timeSinceLastLowFreqCheck += info.m_deltaTime;
    m_timeSinceLastHighFreqCheck += info.m_deltaTime;

    bool doLow = (m_timeSinceLastLowFreqCheck > m_info->m_lowFreqInterval);
    bool doHigh = (m_timeSinceLastHighFreqCheck > m_info->m_highFreqInterval);

    if (doLow) {
        m_timeSinceLastLowFreqCheck -= m_info->m_lowFreqInterval;
        bool deactivate = true;
        for (int i = 0; i < m_numEntities; ++i) {
            hkWorldObject* e = m_entities[i];
            hkDeactivator* d = e->m_deactivator;
            if (!d || !d->shouldDeactivateLowFrequency(e)) {
                deactivate = false;
            }
        }
        if (deactivate) {
            ++m_lowFreqCounter;
            if (m_lowFreqCounter >= 5) {
                m_lowFreqCounter = 0;
                return true;
            }
        } else {
            m_lowFreqCounter = 0;
            return false;
        }
    } else if (doHigh) {
        m_timeSinceLastHighFreqCheck -= m_info->m_highFreqInterval;
        bool deactivate = true;
        for (int i = 0; i < m_numEntities; ++i) {
            hkWorldObject** pe = &m_entities[i]; if ((m_entities[i])->m_deactivator == 0 || !(*pe)->m_deactivator->shouldDeactivateHighFrequency((m_entities[i]))) {
                deactivate = false;
            }
        }
        if (deactivate) {
            ++m_highFreqCounter;
            if (m_highFreqCounter >= 5) {
                m_highFreqCounter = 0;
                return true;
            }
        } else {
            m_highFreqCounter = 0;
            return false;
        }
    }

    return false;
}
