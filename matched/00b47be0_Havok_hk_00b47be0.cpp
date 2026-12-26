// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c- /arch:SSE2
// DOES: [Files] Completes all objects of a loaded Havok file by calling the function for their class.
// NAME: hkBinaryPackfileReader_finishLoadedObjects
// hkBinaryPackfileReader: registers a finish/vtable object for every loaded object in the packfile's pointer map:
// before versioning straight from the virtual fixups of each section, afterwards from the tracker's pointer map.
struct hkPointerMap {
  int* m_elem;
  int m_numElems;
  int m_hashMod;
  void insert(int key, int val);                       // 0xa4cc80
  int getIterator() const {
    int i;
    for (i = 0; i <= m_hashMod; ++i) { if (m_elem[i] != 0) break; }
    return i;
  }
  int getKey(int it) const { return m_elem[it]; }
  int getValue(int it) const { return m_elem[it + m_hashMod + 1]; }
  int getNext(int it) const {
    int i = it;
    for (i += 1; i <= m_hashMod; ++i) { if (m_elem[i] != 0) break; }
    return i;
  }
  bool isValid(int it) const { return it <= m_hashMod; }
};
struct PackfileData { char pad_0[0xc]; hkPointerMap m_map; };              // +0x0c
struct PackfileHeader { char pad_0[0x14]; int m_numSections; };
struct SectionHeader {
  char pad_0[0x20];
  int m_virtualFixupsOffset;                           // +0x20
  int m_exportsOffset;                                 // +0x24
  char pad_28[8];
};
struct Tracker { char pad_0[0x28]; hkPointerMap m_finish; };               // +0x28
struct Registry {
  virtual void v0(); virtual void v1(); virtual void v2();
  virtual int finishObject(int obj, int className);
};
struct hkBinaryPackfileReader {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void v8(); virtual void v9(); virtual void vA(); virtual void vB();
  virtual int getSectionDataByIndex(int section, int offset);
  char pad_4[0x10];
  PackfileData* m_packfileData;                        // +0x14
  PackfileHeader* m_header;                            // +0x18
  SectionHeader* m_sections;                           // +0x1c
  char** m_sectionData;                                // +0x20
  char pad_24[0x50];
  Tracker* m_tracker;                                  // +0x74
  int finishLoadedObjects(Registry& finish);
};

// FUNCTION: 00b47be0
int hkBinaryPackfileReader::finishLoadedObjects(Registry& finish)
{
  if (m_tracker == 0) {
    for (int s = 0; s < m_header->m_numSections; ++s) {
      if (m_sectionData[s] != 0) {
        char* data = m_sectionData[s];
        SectionHeader& sect = m_sections[s];
        int* fix = (int*)(data + sect.m_virtualFixupsOffset);
        for (int i = 0; i < (sect.m_exportsOffset - sect.m_virtualFixupsOffset) / 4; i += 3) {
          int off = fix[i];
          if (off != -1) {
            int nameSection = fix[i + 1];              // the two named locals are needed (IV base at +8)
            int nameOffset = fix[i + 2];
            int name = getSectionDataByIndex(nameSection, nameOffset);
            int obj = off + (int)data;
            int f = finish.finishObject(obj, name);
            if (f) m_packfileData->m_map.insert(obj, f);
          }
        }
      }
    }
  } else {
    const hkPointerMap& map = m_tracker->m_finish;
    for (int it = map.getIterator(); map.isValid(it); it = map.getNext(it)) {
      int f = finish.finishObject(map.getKey(it), map.getValue(it));
      if (f) m_packfileData->m_map.insert(map.getKey(it), f);
    }
  }
  return 0;
}
