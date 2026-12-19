// FUNCTION: 0x00a8b400
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHs-c-
struct hkStatisticsCollector {
    virtual void v0();
    virtual void addObject(const char* name, int type, const void* obj);
    virtual void addArray(const char* name, int type, const void* data, int sizeBytes, int capBytes);
    virtual void addChildObject(const char* name, int type, const void* obj);
};

struct AgentEntry {
    int a, b;
    void* m_agent;
};

struct hkBvTreeAgent {
    char m_pad[0x0c];
    AgentEntry* m_data;
    int m_size;
    unsigned int m_cap;
    void calcContentStatistics(hkStatisticsCollector* collector) const;
};

void hkBvTreeAgent::calcContentStatistics(hkStatisticsCollector* collector) const {
    collector->addObject("BvTreeAgt", 8, this);
    if ((m_cap & 0x80000000) == 0) {
        collector->addArray("AgentPtrs", 8, m_data, m_size * 12, (m_cap & 0x3fffffff) * 12);
    }
    AgentEntry* p = m_data;
    AgentEntry* end = p + m_size;
    for (; p != end; ++p) {
        if (p->m_agent) collector->addChildObject("Agent", 8, p->m_agent);
    }
}
