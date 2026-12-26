// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Reports a shape made of several spheres to the memory statistics.
// NAME: hkMultiSphereShape_calcStatistics
// hkSphereShape::vf01: calcStatistics(collector): beginObject("hkSphereShape", 1, this); endObject().
extern const char g_hkSphereShapeName[];              // "hkSphereShape" (0xfcb088)
struct hkStatisticsCollector {
  virtual void v0();
  virtual void beginObject(const char* name, int type, const void* obj);
  virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
  virtual void endObject();
};
struct hkSphereShape {
  virtual void v0();
  virtual void calcStatistics(hkStatisticsCollector* collector) const;
};

// FUNCTION: 00a5eb40
void hkSphereShape::calcStatistics(hkStatisticsCollector* collector) const {
  collector->beginObject(g_hkSphereShapeName, 1, this);
  collector->endObject();
}
