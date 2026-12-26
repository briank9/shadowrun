// STATUS: MATCH
// FUNCTION: 0x00a64970
// FLAGS: /O2 /Gy /GS- /EHs-c-
// DOES: [Physics] Reports the memory used by an extended mesh to a statistics collector.
// NAME: hkExtendedMeshShape_calcContentStatistics

struct hkStatisticsCollector {
    virtual ~hkStatisticsCollector() {}
    virtual void beginObject(const char* name, int type, const void* obj) = 0;
    virtual void addArray(const char* name, int type, const void* data, int usedBytes, int capBytes) = 0;
    virtual void vf03() = 0;
    virtual void vf04() = 0;
    virtual void vf05() = 0;
    virtual void endObject() = 0;
};

struct TriSubPart { char pad[0x38]; };
struct ShapeSubPart { char pad[0x70]; };

template<class T>
struct hkArray {
    T* m_data;
    int m_size;
    unsigned int m_capacityAndFlags;
};

struct hkStorageExtendedMeshShape {
    char pad[0x34];
    hkArray<TriSubPart> m_triangles; // +0x34
    hkArray<ShapeSubPart> m_shapes;  // +0x40

    void calcStatistics(hkStatisticsCollector* collector) const;
};

// FUNCTION: 0x00a64970
void hkStorageExtendedMeshShape::calcStatistics(hkStatisticsCollector* collector) const {
    collector->beginObject("MeshShape", 1, this);
    if ((m_triangles.m_capacityAndFlags & 0x80000000) == 0) {
        int cap = m_triangles.m_capacityAndFlags & 0x3fffffff;
        collector->addArray("TriangleSubParts", 1, m_triangles.m_data, m_triangles.m_size * sizeof(TriSubPart), cap * sizeof(TriSubPart));
    }
    if ((m_shapes.m_capacityAndFlags & 0x80000000) == 0) {
        int cap = m_shapes.m_capacityAndFlags & 0x3fffffff;
        collector->addArray("ShapeSubParts", 1, m_shapes.m_data, m_shapes.m_size * sizeof(ShapeSubPart), cap * sizeof(ShapeSubPart));
    }
    collector->endObject();
}
