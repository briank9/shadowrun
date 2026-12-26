// STATUS: pending
// FUNCTION: 00a692a0
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Reports the shape and its inner shape to the memory statistics.
// NAME: hkConvexTransformShape_calcStatistics
extern const char g_name[];
extern const char g_child[];
struct hkStatisticsCollector {
    virtual void v0();
    virtual void beginObject(const char* name, int type, const void* obj);
    virtual void v2();
    virtual void addChildObject(const char* name, int type, const void* obj);
    virtual void v4(); virtual void v5();
    virtual void endObject();
};
struct hkShape;
struct hkConvexTransformShape {
    virtual void v0();
    int pad_4[5];
    const hkShape* m_childShape;
    virtual void calcStatistics(hkStatisticsCollector* collector) const;
};
void hkConvexTransformShape::calcStatistics(hkStatisticsCollector* collector) const {
    collector->beginObject(g_name, 1, this);
    collector->addChildObject(g_child, 1, m_childShape);
    collector->endObject();
}
