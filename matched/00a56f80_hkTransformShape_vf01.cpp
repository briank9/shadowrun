// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Adds the memory use of a moved shape and the shape inside to the statistics.
// NAME: hkTransformShape::calcStatistics
// hkTransformShape::vf01: calcStatistics: beginObject("hkTransformShape", 1, this), the child shape, endObject().
extern const char g_hkTransformShapeName[];           // 0xfcd164
extern const char g_childShapeName[];                 // 0xfcd158
struct hkStatisticsCollector {
  virtual void v0();
  virtual void beginObject(const char* name, int type, const void* obj);
  virtual void v2();
  virtual void addChildObject(const char* name, int type, const void* obj);
  virtual void v4(); virtual void v5();
  virtual void endObject();
};
struct hkShape;
struct hkTransformShape {
  virtual void v0();
  int pad_4[4];
  const hkShape* m_childShape;                         // +0x14
  virtual void calcStatistics(hkStatisticsCollector* collector) const;
};

// FUNCTION: 00a56f80
void hkTransformShape::calcStatistics(hkStatisticsCollector* collector) const {
  collector->beginObject(g_hkTransformShapeName, 1, this);
  collector->addChildObject(g_childShapeName, 1, m_childShape);
  collector->endObject();
}
