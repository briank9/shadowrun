// STATUS: MATCH
// FUNCTION: 00a94290
// FLAGS: /O2 /Gy /EHsc /GS-
// DOES: [Physics] Turns a contact point round, so that the two bodies change places, and passes it on to the real collector.
// NAME: hkFlipCdPointCollector_addCdPoint
__declspec(align(16)) struct Point_a94290 {
  char data[0x20];
  int m_20;
  int m_24;
  void init(const Point_a94290& other);
};
struct Collector_a94290 {
  virtual void v0();
  virtual void addCdPoint(const Point_a94290& pt);
  float m_earlyOutDistance;
};
struct hkSymmetricAgentFlipCollector {
  void* vtbl;
  float m_earlyOutDistance;
  Collector_a94290* m_collector;
  void addCdPoint(const Point_a94290& point);
};
void hkSymmetricAgentFlipCollector::addCdPoint(const Point_a94290& point) {
  Point_a94290 flipped;
  flipped.m_20 = point.m_24;
  flipped.m_24 = point.m_20;
  flipped.init(point);
  m_collector->addCdPoint(flipped);
  m_earlyOutDistance = m_collector->m_earlyOutDistance;
}
