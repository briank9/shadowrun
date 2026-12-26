// FUNCTION: 00a6a6e0
// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Reports the memory used by a mesh made of convex pieces to a statistics collector.
// NAME: hkConvexPieceMeshShape_calcContentStatistics

struct hkArrayInt {
    int* m_data;
    int m_size;
    int m_capacityAndFlags;
};

struct hkStreamData {
    int pad0[2];
    hkArrayInt m_a0; // +0x08
    hkArrayInt m_a1; // +0x14
    hkArrayInt m_a2; // +0x20
};

struct hkStatisticsCollector {
    virtual void vf00();
    virtual void beginObject(const char* name, int type, const void* obj);
    virtual void addChunk(const char* name, int type, const void* p, int size, int capacity);
    virtual void addChildObject(const char* name, int type, const void* obj);
    virtual void vf04();
    virtual void vf05();
    virtual void endObject();

    void addArray(const char* name, int type, const hkArrayInt& arr) {
        if ((arr.m_capacityAndFlags & 0x80000000) == 0) {
            addChunk(name, type, arr.m_data, arr.m_size * 4, (arr.m_capacityAndFlags & 0x3fffffff) * 4);
        }
    }
};

struct hkConvexPieceMeshShape {
    char pad0[0x14];
    hkStreamData* m_stream; // +0x18
    void* m_displayMesh;    // +0x1c

    virtual void vf00();
    virtual void calcContentStatistics(hkStatisticsCollector* collector);
};

void hkConvexPieceMeshShape::calcContentStatistics(hkStatisticsCollector* collector) {
    collector->beginObject("CvxPieceMesh", 1, this);
    collector->addArray("Stream", 1, m_stream->m_a1);
    collector->addArray("Stream", 1, m_stream->m_a2);
    collector->addArray("Stream", 1, m_stream->m_a0);
    collector->addChildObject("DisplayMesh", 1, m_displayMesh);
    collector->endObject();
}
