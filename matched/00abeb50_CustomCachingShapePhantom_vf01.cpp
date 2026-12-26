// STATUS: MATCH
// DOES: [Physics] Reports the phantom and its stored agents to the memory statistics.
// NAME: hkCachingShapePhantom_calcStatistics
// Havok hkCachingShapePhantom::calcStatistics(hkStatisticsCollector*)
struct hkClass;
struct hkStatisticsCollector {
  enum MemoryType { MEMORY_ENGINE = 0, MEMORY_SHARED = 2, MEMORY_RUNTIME = 8 };
  virtual ~hkStatisticsCollector();
  virtual void beginObject(const char* name, MemoryType type, const void* object);
  virtual void addChunk(const char* name, MemoryType type, const void* chunk, int usedSize, int allocatedSize);
  virtual void addChildObject(const char* name, MemoryType type, const void* object);
  virtual void s4();
  virtual void s5();
  virtual void endObject();

  template <typename T>
  void addArray(const char* name, MemoryType type, const T& array) {
    if (!(array.m_capacityAndFlags & 0x80000000)) {
      addChunk(name, type, array.m_data, array.m_size * sizeof(*array.m_data),
               (array.m_capacityAndFlags & 0x3fffffff) * sizeof(*array.m_data));
    }
  }
};

struct hkCollisionDetail { void* m_agent; void* m_collidable; };
struct hkDetailArray { hkCollisionDetail* m_data; int m_size; int m_capacityAndFlags; };

struct hkPhantom {
  virtual void v00();
  virtual void calcStatistics(hkStatisticsCollector* collector) const;
};

struct hkCachingShapePhantom : hkPhantom {
  char pad_4[0x12c];
  hkDetailArray m_collisionDetails;   // 0x130
  virtual void calcStatistics(hkStatisticsCollector* collector) const;
};

// FUNCTION: 00abeb50 ?calcStatistics@hkCachingShapePhantom@@UBEXPAUhkStatisticsCollector@@@Z
void hkCachingShapePhantom::calcStatistics(hkStatisticsCollector* collector) const
{
  collector->beginObject("CachngPhantm", collector->MEMORY_SHARED, this);
  hkPhantom::calcStatistics(collector);
  collector->addArray("AgentPtr", collector->MEMORY_RUNTIME, m_collisionDetails);
  for (int i = 0; i < m_collisionDetails.m_size; i++) {
    collector->addChildObject("Agent", collector->MEMORY_RUNTIME, m_collisionDetails.m_data[i].m_agent);
  }
  collector->endObject();
}
