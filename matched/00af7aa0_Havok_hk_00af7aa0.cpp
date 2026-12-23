// STATUS: MATCH
// FLAGS: /O2 /Gy /GS- /EHs-c-
// DOES: [Physics] Reports the memory of a collision agent track to a statistics collector: its sectors, then the agents and contact managers stored in them.
// NOTE: loop shape is HK_FOR_ALL_AGENT_ENTRIES_BEGIN of Havok 5.1 (hkpAgentNnMachine.h).
struct hkpAgentNnEntry;
template <typename T> __forceinline T* hkAddByteOffset(T* base, int offset) { return (T*)((char*)base + offset); }
struct hkpAgentNnSector {
  unsigned char m_data[512];
  __forceinline hkpAgentNnEntry* getBegin() { return (hkpAgentNnEntry*)&m_data[0]; }
  __forceinline hkpAgentNnEntry* getEnd() { return (hkpAgentNnEntry*)&m_data[512]; }
};
template <typename T> struct hkArray {
  T* m_data; int m_size; int m_capacityAndFlags;
  __forceinline int getSize() const { return m_size; }
  __forceinline const T& operator[](int i) const { return m_data[i]; }
};
struct hkpAgentNnTrack {
  int m_bytesUsedInLastSector;                         // +0
  hkArray<hkpAgentNnSector*> m_sectors;                // +4
  __forceinline int getSectorSize(int sectorIndex) const {
    if (sectorIndex + 1 == m_sectors.getSize()) return m_bytesUsedInLastSector;
    return 512;
  }
};
struct hkStatisticsCollector {
  virtual void v0(); virtual void v4();
  virtual void addChunk(const char* name, int memClass, const void* chunk, int size, int allocated);   // +8
  virtual void addReferencedObject(const char* name, int memClass, const void* object);                // +c
};
struct hkpAgentNnEntry {
  unsigned char m_streamCommand;                       // +0
  char pad_1[2];
  unsigned char m_size;                                // +3
  void* m_agent;                                       // +4
  int m_8;
  void* m_contactMgr;                                  // +c
};
// FUNCTION: 00af7aa0
void hkpAgentNnTrack_calcStatistics(const hkpAgentNnTrack& track, hkStatisticsCollector* collector)
{
  for (int i = 0; i < track.m_sectors.getSize(); i++) {
    hkpAgentNnSector* sector = track.m_sectors[i];
    int size = track.getSectorSize(i);
    collector->addChunk("Sector", 8, sector, size, 512);
  }
  for (int i = 0; i < track.m_sectors.getSize(); ) {
    hkpAgentNnSector* sector = track.m_sectors[i];
    hkpAgentNnEntry* entry = sector->getBegin();
    i++;
    hkpAgentNnEntry* end = (i == track.m_sectors.getSize()) ? hkAddByteOffset(entry, track.m_bytesUsedInLastSector) : sector->getEnd();
    for (; entry < end; entry = hkAddByteOffset(entry, entry->m_size)) {
      switch (entry->m_streamCommand) {
        case 6:
          collector->addReferencedObject("Agent", 8, entry->m_agent);
        case 2:
        case 4:
          collector->addReferencedObject("ContactMgr", 8, entry->m_contactMgr);
          break;
      }
    }
  }
}
