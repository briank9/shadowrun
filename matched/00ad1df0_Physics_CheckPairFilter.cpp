// STATUS: MATCH
// DOES: [Physics] Destroys an agent and takes it out of the island that holds it, which is marked for a check.
// NAME: hkWorldAgentUtil_removeAgent
// Havok: put a new agent entry into the right simulation island (merging the two entities' islands unless one
// of them is fixed, motion type 7), mark the islands dirty, add the entry and notify the dispatcher.
struct hkpSimulationIsland {
  char pad_0[0x18];
  struct World { char pad_0[0x70]; void* x70; }* m_world;   // +0x18
  char pad_1c[0x27 - 0x1c];
  unsigned char m_flags;                                    // +0x27: bit 0 set, bit 1 cleared when dirty
  char pad_28[0x5c - 0x28];
  char m_agentTrack[4];                                     // +0x5c
};
inline void MarkDirty(hkpSimulationIsland* i) { i->m_flags = (i->m_flags & ~2) | 1; }
struct hkpEntity {
  char pad_0[0x90];
  hkpSimulationIsland* m_island;                            // +0x90
  char pad_94[0xa8 - 0x94];
  char m_motionType;                                        // +0xa8
};
struct hkpCollidable {
  char pad_0[0x10];
  signed char m_ownerOffset;                                // +0x10
  hkpEntity* getOwner() const { return (hkpEntity*)((char*)this + m_ownerOffset); }
};
struct Listener {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void v8();
};
struct Entry {
  char pad_0[0xc];
  Listener* m_listener;                                     // +0x0c
  char pad_10[4];
  hkpCollidable* m_a;                                       // +0x14
  hkpCollidable* m_b;                                       // +0x18
};

hkpSimulationIsland* Havok_PickBodyInRange(Entry* e, hkpSimulationIsland* a, hkpSimulationIsland* b);   // 0xad1c00
void Island_AddEntry(void* track, Entry* e, void* w, hkpSimulationIsland* is);                          // 0xb18320

// FUNCTION: 00ad1df0
void Physics_CheckPairFilter(Entry* e)
{
  hkpEntity* ea = e->m_a->getOwner();
  hkpSimulationIsland* ia = ea->m_island;
  hkpEntity* eb = e->m_b->getOwner();
  hkpSimulationIsland* ib = eb->m_island;
  hkpSimulationIsland* is;
  if (ia == ib) {
    is = ia;
    MarkDirty(is);
  } else if (ea->m_motionType == 7) {
    is = ib;
  } else if (eb->m_motionType == 7) {
    is = ia;
  } else {
    is = Havok_PickBodyInRange(e, ia, ib);
    MarkDirty(ia);
    MarkDirty(eb->m_island);
  }
  Listener* l = e->m_listener;
  Island_AddEntry(is->m_agentTrack, e, is->m_world->x70, is);
  l->v8();
}
