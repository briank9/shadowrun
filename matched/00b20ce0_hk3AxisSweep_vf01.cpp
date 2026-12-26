// FUNCTION: 00b20ce0
// STATUS: MATCH
// DOES: [Physics] Reports the lists of the search structure to the memory statistics.
// NAME: hk3AxisSweep_calcContentStatistics
struct hkStatisticsCollector {
    virtual void pad0() = 0;
    virtual void beginObject(const char* name, int type, const void* object) = 0;
    virtual void addChunk(const char* name, int type, const void* p, int used, int allocated) = 0;
    virtual void pad3() = 0;
    virtual void pad4() = 0;
    virtual void pad5() = 0;
    virtual void endObject() = 0;
};
template <typename T>
struct hkArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
    int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
    int getCapacityNoFlags() const { return m_capacityAndFlags & 0x3fffffff; }
};
struct hkNode { int a, b, c, d; };
struct hkMarker {
    int pad;
    hkArray<unsigned short> m_arr;
};
struct hk3AxisSweep {
    char pad00[0x70];
    hkArray<hkNode> m_nodes;
    hkArray<int> m_a1;
    hkArray<int> m_a2;
    hkArray<int> m_a3;
    int m_numMarkers;
    int padA4;
    hkMarker* m_markers;
    void __thiscall calcContentStatistics(hkStatisticsCollector* collector);
};
#define CHK(x) ((x) & 0x80000000) == 0
void __thiscall hk3AxisSweep::calcContentStatistics(hkStatisticsCollector* collector) {
    collector->beginObject("3AxisSweep", 4, this);
    if (CHK(m_nodes.m_capacityAndFlags)) {
        collector->addChunk("Nodes", 4, m_nodes.m_data, m_nodes.m_size * sizeof(hkNode), m_nodes.getCapacity() * sizeof(hkNode));
    }
    if (CHK(m_a1.m_capacityAndFlags)) {
        collector->addChunk("Axis", 4, m_a1.m_data, m_a1.m_size * sizeof(int), m_a1.getCapacity() * sizeof(int));
    }
    if (CHK(m_a2.m_capacityAndFlags)) {
        collector->addChunk("Axis", 4, m_a2.m_data, m_a2.m_size * sizeof(int), m_a2.getCapacity() * sizeof(int));
    }
    if (CHK(m_a3.m_capacityAndFlags)) {
        collector->addChunk("Axis", 4, m_a3.m_data, m_a3.m_size * sizeof(int), m_a3.getCapacity() * sizeof(int));
    }
    if (m_numMarkers != 0) {
        collector->addChunk("Markers", 4, m_markers, m_numMarkers * sizeof(hkMarker), 0);
    }
    for (int i = 0; i < m_numMarkers; ++i) {
        hkArray<unsigned short>& arr = m_markers[i].m_arr;
        if (CHK(arr.m_capacityAndFlags)) {
            collector->addChunk("Markers", 8, arr.m_data, arr.m_size * sizeof(unsigned short), arr.getCapacity() * sizeof(unsigned short));
        }
    }
    collector->endObject();
}
