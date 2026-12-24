// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c-
// DOES: [Physics] Reports the memory of a bounding volume tree agent: itself, its child agent array and every child agent.
struct hkStatisticsCollector {
    virtual void v0();
    virtual void addObject(const char* name, int type, const void* obj);
    virtual void addArray(const char* name, int type, const void* data, int sizeBytes, int capBytes);
    virtual void addChildObject(const char* name, int type, const void* obj);
};
struct AgentEntry { int a, b; void* m_agent; };
struct Arr { AgentEntry* m_data; int m_size; int m_cap;
    __forceinline const AgentEntry* begin() const { return m_data; }
    __forceinline const AgentEntry* end() const { return m_data + m_size; } };
struct hkBvTreeAgent {
    char m_pad[0x0c];
    Arr m_arr;
    void calcContentStatistics(hkStatisticsCollector* collector) const;
};
// FUNCTION: 00a8b400
void hkBvTreeAgent::calcContentStatistics(hkStatisticsCollector* collector) const {
    collector->addObject("BvTreeAgt", 8, this);
    if ((m_arr.m_cap & 0x80000000) == 0) {
        collector->addArray("AgentPtrs", 8, m_arr.m_data, m_arr.m_size * sizeof(AgentEntry), (m_arr.m_cap & 0x3fffffff) * sizeof(AgentEntry));
    }
    const AgentEntry* p = m_arr.begin(); const AgentEntry* end = m_arr.end();
    for (; p != end; ++p) {
        if (p->m_agent) collector->addChildObject("Agent", 8, p->m_agent);
    }
}
