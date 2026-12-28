// STATUS: MATCH
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] Reports the points of all tyre marks to the memory statistics.
// NAME: hkTyremarksInfo_calcContentStatistics
extern const char g_name[];
struct hkStatisticsCollector {
  virtual void v0();
  virtual void beginObject(const char* name, int type, const void* obj);
  virtual void addChunk(const char* name, int type, const void* p, int size, int cap);
  virtual void v3(); virtual void v4(); virtual void v5();
  virtual void endObject();
};
struct Elem32 { char d[32]; };
struct hkArray32 {
  Elem32* m_data;
  int m_size;
  int m_capacityAndFlags;
  int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
};
struct hkWheel {
  char pad[0x10];
  hkArray32 m_arr;
};
struct hkTyremarksInfo {
  char pad[0x10];
  hkWheel** m_wheels;
  int m_numWheels;
  void vf01(hkStatisticsCollector& c) const;
};
// FUNCTION: 00b6fe00
void hkTyremarksInfo::vf01(hkStatisticsCollector& c) const {
  c.beginObject(0, 2, this);
  for (int i = 0; i < m_numWheels; ++i) {
    const hkArray32& a = m_wheels[i]->m_arr;
    if ((a.m_capacityAndFlags & 0x80000000) == 0) {
      c.addChunk(g_name, 2, a.m_data, a.m_size * 32, a.getCapacity() * 32);
    }
  }
  c.endObject();
}
