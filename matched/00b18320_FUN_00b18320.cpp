// STATUS: MATCH
// DOES: [Physics] Destroys an agent: calls the function of its kind, takes it out of the lists of both bodies and out of the track.
// NAME: hkAgentNnMachine_DestroyAgent
// Havok hkAgentNnMachine_DestroyAgent-style: agent3 destroy func, unlink from both collidables' entry arrays, free entry.
struct Entry;
struct Collidable;
struct CollisionEntry { Entry* agentEntry; Collidable* partner; };
template<class T> struct hkArray {
  T* m_data; int m_size; int m_capacityAndFlags;
  int getSize() const { return m_size; }
  int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
  T& operator[](int i) { return m_data[i]; }
  void removeAt(int i) { m_data[i] = m_data[--m_size]; }
};
struct Collidable { char pad[0x24]; hkArray<CollisionEntry> m_collisionEntries; };
struct Entry {
  unsigned char m_streamCommand;
  unsigned char m_agentType;
  char pad2[6];
  unsigned short m_agentIndexOnCollidable[2];
  void* m_contactMgr;
  int pad10;
  Collidable* m_collidable[2];
  char pad1c[4];
  char data20[0x10];
  char data30[0x10];
};
typedef void (*DestroyFunc)(Entry*, void*, void*, void*, void*);
struct AgentFuncs { char pad[0x16a4]; DestroyFunc destroy; char pad2[0x3c]; };
struct Dispatcher { AgentFuncs a; };

void hkArrayUtil_reduce(void* arr, int sizeElem, void* mem, int n);
void hkAgentNnMachine_InternalDeallocateEntry(void* track, Entry* e);

// FUNCTION: 00b18320
void hkAgentNnMachine_DestroyAgent(void* track, Entry* entry, char* dispatch, void* constraintOwner)
{
  switch (entry->m_streamCommand) {
  case 2:
  case 6: {
    DestroyFunc f = *(DestroyFunc*)(dispatch + entry->m_agentType * 0x40 + 0x16a4);
    f(entry, entry->data20, entry->m_contactMgr, constraintOwner, dispatch);
    break;
  }
  case 4: {
    DestroyFunc f = *(DestroyFunc*)(dispatch + entry->m_agentType * 0x40 + 0x16a4);
    f(entry, entry->data30, entry->m_contactMgr, constraintOwner, dispatch);
    break;
  }
  }
  for (int i = 0; i < 2; i++) {
    Collidable* c = entry->m_collidable[i];
    int idx = entry->m_agentIndexOnCollidable[i];
    c->m_collisionEntries.removeAt(idx);
    hkArray<CollisionEntry>& arr = c->m_collisionEntries;
    if (idx < c->m_collisionEntries.getSize()) {
      Entry* e = arr[idx].agentEntry;
      e->m_agentIndexOnCollidable[e->m_collidable[0] != c] = (unsigned short)idx;
    }
    if (arr.getSize() * 2 + 8 <= arr.getCapacity()) {
      hkArrayUtil_reduce(&arr, 8, 0, 0);
    }
  }
  hkAgentNnMachine_InternalDeallocateEntry(track, entry);
}
