// FUNCTION: 0x00a5b380
// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c-
// DOES: [Physics] Reports the memory used by a simple mesh shape to a statistics collector.
// NAME: hkSimpleMeshShape_calcContentStatistics
struct hkStatisticsCollector {
    virtual void v0();
    virtual void addObject(const char* name, int type, const void* obj);
    virtual void addArray(const char* name, int type, const void* data, int sizeBytes, int capBytes);
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void popObject();
};

struct hkArrayBase {
    void* m_data;
    int m_size;
    unsigned int m_cap;
};

struct hkSimpleMeshShape {
    char m_pad[0x18];
    hkArrayBase m_vertices;
    hkArrayBase m_triangles;
    hkArrayBase m_materialIds;
    void calcContentStatistics(hkStatisticsCollector* collector) const;
};

void hkSimpleMeshShape::calcContentStatistics(hkStatisticsCollector* collector) const {
    collector->addObject("StorageMesh", 1, this);
    if ((m_vertices.m_cap & 0x80000000) == 0) {
        collector->addArray("Vertices", 1, m_vertices.m_data, m_vertices.m_size * 16, (m_vertices.m_cap & 0x3fffffff) * 16);
    }
    if ((m_triangles.m_cap & 0x80000000) == 0) {
        collector->addArray("Triangles", 1, m_triangles.m_data, m_triangles.m_size * 16, (m_triangles.m_cap & 0x3fffffff) * 16);
    }
    if ((m_materialIds.m_cap & 0x80000000) == 0) {
        collector->addArray("MaterialIds", 1, m_materialIds.m_data, m_materialIds.m_size, m_materialIds.m_cap & 0x3fffffff);
    }
    collector->popObject();
}
