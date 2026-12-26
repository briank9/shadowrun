// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Calls virtual function 01 of the argument with the text "SphereShape", 1 and the object and calls virtual function 06 of the argument; virtual function 01 of hkSphereShape.
// NAME: hkSphereShape_CallVirtual_01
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

// FUNCTION: 00a51c10
void hkSphereShape::calcStatistics(hkStatisticsCollector* collector) const {
  collector->beginObject(g_hkSphereShapeName, 1, this);
  collector->endObject();
}
