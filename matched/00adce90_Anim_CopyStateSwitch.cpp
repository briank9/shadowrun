// COMPILER: RTM
// STATUS: MATCH
// DOES: [Physics] Takes an order of the solver from the queue: copies it and, by its kind, leaves the rest of the work in the queue.
// NAME: hkJobQueueUtils_popIntegrateJob
// Havok hkpJobQueueUtils::popIntegrateJob-style: copy jobIn to jobOut, then split the job by sub type.
struct hkpSimulationIsland;
template<class T> struct hkArray { T* m_data; int m_size; int m_capacityAndFlags; };
struct Link { Link* next; int pad[6]; char done; };   // +0x1c byte
struct JobQueueEntry {
  int d[32];
  __forceinline JobQueueEntry& operator=(const JobQueueEntry& o) {
    d[0] = o.d[0];
    d[1] = o.d[1];
    d[2] = o.d[2];
    d[3] = o.d[3];
    d[4] = o.d[4];
    d[5] = o.d[5];
    d[6] = o.d[6];
    d[7] = o.d[7];
    d[8] = o.d[8];
    d[9] = o.d[9];
    d[10] = o.d[10];
    d[11] = o.d[11];
    d[12] = o.d[12];
    d[13] = o.d[13];
    d[14] = o.d[14];
    d[15] = o.d[15];
    d[16] = o.d[16];
    d[17] = o.d[17];
    d[18] = o.d[18];
    d[19] = o.d[19];
    d[20] = o.d[20];
    d[21] = o.d[21];
    d[22] = o.d[22];
    d[23] = o.d[23];
    d[24] = o.d[24];
    d[25] = o.d[25];
    d[26] = o.d[26];
    d[27] = o.d[27];
    d[28] = o.d[28];
    d[29] = o.d[29];
    d[30] = o.d[30];
    d[31] = o.d[31];
    return *this;
  }
};
struct RawEntry { int d[32]; };
struct Job {
  unsigned short m_jobSubType;     // +0
  unsigned short m_islandIndex;    // +2
  hkpSimulationIsland* m_island;   // +4
  int pad_8[2];
  union {                          // +0x10
    int m_count;
    Link* m_link;
    unsigned m_ptr;
    int m_i10;
  };
  union {                          // +0x14
    struct { short m_s14; unsigned short m_u16; };
    unsigned m_end;
    int m_i14;
  };
  int m_i18;                       // +0x18
  Link* m_link1c;                  // +0x1c
  union { unsigned short m_u20; int m_i20; };   // +0x20
  int pad_24;
  short m_s28;                     // +0x28
  short pad_2a;
  int rest[21];
  int popTask(hkArray<hkpSimulationIsland*>& islands, Job& out);
  __forceinline int pop0(hkArray<hkpSimulationIsland*>& islands, Job& out) {
    out.m_island = islands.m_data[m_islandIndex];
    if (m_count > 1) { m_islandIndex += 1; m_count -= 1; out.m_count = 1; return 1; }
    return 0;
  }
  __forceinline int pop1(hkArray<hkpSimulationIsland*>& islands, Job& out) {
    out.m_island = islands.m_data[m_islandIndex];
    if (m_u16 > 0x40) { m_u16 -= 0x40; m_s14 += 0x40; out.m_u16 = 0x40; return 1; }
    return 0;
  }
  __forceinline int pop4(hkArray<hkpSimulationIsland*>& islands, Job& out) {
    out.m_island = islands.m_data[m_islandIndex];
    if (m_link->next) { m_link = m_link->next; return 1; }
    return 0;
  }
  __forceinline int pop11(hkArray<hkpSimulationIsland*>& islands, Job& out) {
    out.m_island = islands.m_data[m_islandIndex];
    if (m_u20 > 0x40) { m_u20 -= 0x40; m_s28 += 0x40; out.m_u20 = 0x40; return 1; }
    if (m_i10 != 0) { m_jobSubType = 10; return 1; }
    return 0;
  }
  __forceinline int pop7(hkArray<hkpSimulationIsland*>& islands, Job& out) {
    out.m_island = islands.m_data[m_islandIndex];
    unsigned p = m_ptr + 0x2000;
    if (p < m_end) { m_ptr = p; out.m_end = p; return 1; }
    return 0;
  }
  __forceinline int pop8(hkArray<hkpSimulationIsland*>& islands, Job& out) {
    out.m_island = islands.m_data[m_islandIndex];
    if (m_link1c->done == 0) { m_link1c = m_link1c->next; return 1; }
    return 0;
  }
  __forceinline int pop3(hkArray<hkpSimulationIsland*>& islands, Job& out) {
    *(RawEntry*)&out = *(RawEntry*)this;
    out.m_island = islands.m_data[m_islandIndex];
    return 0;
  }
  __forceinline int pop5(hkArray<hkpSimulationIsland*>& islands, Job& out) {
    out.m_island = islands.m_data[m_islandIndex];
    return 0;
  }
  __forceinline int pop13(hkArray<hkpSimulationIsland*>& islands, Job& out) {
    out.m_island = islands.m_data[m_islandIndex];
    if (m_i18 > 0x10) { m_i14 += 0x10; m_i10 += 1; m_i18 -= 0x10; out.m_i18 = 0x10; out.m_i20 = 0x200; return 1; }
    return 0;
  }
};
struct hkpWorld { char pad_0[0x28]; hkArray<hkpSimulationIsland*> m_activeSimulationIslands; };
struct hkJobQueue { char pad_0[0x54]; hkpWorld* m_world; };

// FUNCTION: 00adce90
int popIntegrateJob(hkJobQueue& queue, void* data, Job& jobIn, Job& jobOut) {
  *(JobQueueEntry*)&jobOut = *(JobQueueEntry*)&jobIn;
  hkArray<hkpSimulationIsland*>& islands = queue.m_world->m_activeSimulationIslands;
  switch (jobIn.m_jobSubType) {
  case 0: return jobIn.pop0(islands, jobOut);
  case 1: return jobIn.pop1(islands, jobOut);
  case 4: case 10: return jobIn.pop4(islands, jobOut);
  case 12: return jobIn.popTask(islands, jobOut);
  case 11: return jobIn.pop11(islands, jobOut);
  case 7: case 9: return jobIn.pop7(islands, jobOut);
  case 8: return jobIn.pop8(islands, jobOut);
  case 3: case 6: case 14: *(RawEntry*)&jobOut = *(RawEntry*)&jobIn;
  case 5: return jobIn.pop5(islands, jobOut);
  case 13: return jobIn.pop13(islands, jobOut);
  }
  return 0;
}
